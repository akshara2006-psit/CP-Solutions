===FILENAME:SwingQuizLab/src/main/java/com/swingquiz/Main.java===
package com.swingquiz;

import javax.swing.*;
import java.util.ArrayList;
import java.util.List;

public class Main {

    public static List<Question> createQuestions() {

        List<Question> questions =
                new ArrayList<>();

        questions.add(
                new Question(
                        "Which keyword is used to inherit a class in Java?",
                        new String[]{
                                "implement",
                                "extends",
                                "inherits",
                                "super"
                        },
                        1
                )
        );

        questions.add(
                new Question(
                        "Which Swing component creates a clickable button?",
                        new String[]{
                                "JLabel",
                                "JButton",
                                "JPanel",
                                "JTextField"
                        },
                        1
                )
        );

        questions.add(
                new Question(
                        "Which class is commonly used as a top-level Swing window?",
                        new String[]{
                                "JFrame",
                                "JPanel",
                                "JRadioButton",
                                "JMenu"
                        },
                        0
                )
        );

        questions.add(
                new Question(
                        "Which class groups radio buttons so only one can be selected?",
                        new String[]{
                                "ButtonGroup",
                                "JComboBox",
                                "GridLayout",
                                "JList"
                        },
                        0
                )
        );

        questions.add(
                new Question(
                        "Which method makes a Swing window visible?",
                        new String[]{
                                "showWindow()",
                                "setOpen(true)",
                                "setVisible(true)",
                                "display()"
                        },
                        2
                )
        );

        return questions;
    }

    public static void main(String[] args) {

        SwingUtilities.invokeLater(() -> {

            JFrame frame =
                    new JFrame(
                            "Java Swing Quiz Application"
                    );

            frame.setDefaultCloseOperation(
                    JFrame.EXIT_ON_CLOSE
            );

            frame.setContentPane(
                    new QuizPanel(
                            createQuestions()
                    )
            );

            frame.pack();

            frame.setLocationRelativeTo(null);

            frame.setVisible(true);
        });
    }
}
===FILENAME:SwingQuizLab/src/main/java/com/swingquiz/Question.java===

package com.swingquiz;

public class Question {

    private String questionText;
    private String[] options;
    private int correctOptionIndex;

    public Question(
            String questionText,
            String[] options,
            int correctOptionIndex) {

        // Store the question text
        this.questionText = questionText;

        // Store the four answer options
        this.options = options;

        // Store the correct option index
        this.correctOptionIndex = correctOptionIndex;
    }

    public String getQuestionText() {

        return questionText;
    }

    public String[] getOptions() {

        return options;
    }

    public int getCorrectOptionIndex() {

        return correctOptionIndex;
    }
}

===FILENAME:SwingQuizLab/src/main/java/com/swingquiz/QuizPanel.java===

package com.swingquiz;

import javax.swing.*;
import java.awt.*;
import java.util.List;

public class QuizPanel extends JPanel {

    private final List<Question> questions;

    private final JLabel progressLabel =
            new JLabel();

    private final JLabel questionLabel =
            new JLabel();

    private final JLabel statusLabel =
            new JLabel(" ");

    private final JRadioButton[] optionButtons =
            new JRadioButton[4];

    private final ButtonGroup optionGroup =
            new ButtonGroup();

    private final JButton nextButton =
            new JButton();

    private int currentQuestionIndex;
    private int score;

    public QuizPanel(List<Question> questions) {

        this.questions = questions;

        // Set preferred size
        setPreferredSize(new Dimension(500, 400));

        // Set layout and border
        setLayout(new BorderLayout(10, 10));
        setBorder(BorderFactory.createEmptyBorder(20, 20, 20, 20));

        // Create question panel
        JPanel questionPanel = new JPanel();
        questionPanel.setLayout(new GridLayout(2, 1, 5, 5));

        questionPanel.add(progressLabel);
        questionPanel.add(questionLabel);

        add(questionPanel, BorderLayout.NORTH);

        // Create options panel
        JPanel optionsPanel = new JPanel();
        optionsPanel.setLayout(new GridLayout(4, 1, 5, 5));

        // Create four radio buttons
        for (int i = 0; i < 4; i++) {

            optionButtons[i] = new JRadioButton();

            // Add to ButtonGroup
            optionGroup.add(optionButtons[i]);

            // Add to options panel
            optionsPanel.add(optionButtons[i]);
        }

        add(optionsPanel, BorderLayout.CENTER);

        // Create bottom panel
        JPanel bottomPanel = new JPanel();
        bottomPanel.setLayout(new BorderLayout());

        bottomPanel.add(statusLabel, BorderLayout.CENTER);
        bottomPanel.add(nextButton, BorderLayout.EAST);

        add(bottomPanel, BorderLayout.SOUTH);

        // Add ActionListener
        nextButton.addActionListener(e -> handleNext());

        // Display first question
        displayQuestion();
    }

    private void displayQuestion() {

        // Get current question
        Question question =
                questions.get(currentQuestionIndex);

        // Display question number
        progressLabel.setText(
                "Question " + (currentQuestionIndex + 1)
                + " of " + questions.size()
        );

        // Display question text
        questionLabel.setText(question.getQuestionText());

        // Display four options
        String[] options = question.getOptions();

        for (int i = 0; i < 4; i++) {

            optionButtons[i].setText(options[i]);

            optionButtons[i].setEnabled(true);
        }

        // Clear previous selection
        optionGroup.clearSelection();

        // Clear status message
        statusLabel.setText(" ");

        // Set button text
        if (currentQuestionIndex == questions.size() - 1) {

            nextButton.setText("Submit");

        } else {

            nextButton.setText("Next");
        }
    }

    private void handleNext() {

        int selectedIndex = -1;

        // Find selected radio button
        for (int i = 0; i < 4; i++) {

            if (optionButtons[i].isSelected()) {

                selectedIndex = i;
                break;
            }
        }

        // Validate selection
        if (selectedIndex == -1) {

            statusLabel.setText("Please select an answer.");

            return;
        }

        // Get current question
        Question question =
                questions.get(currentQuestionIndex);

        // Check correct answer
        if (selectedIndex == question.getCorrectOptionIndex()) {

            score++;
        }

        // Check if final question
        if (currentQuestionIndex == questions.size() - 1) {

            showResult();

        } else {

            // Move to next question
            currentQuestionIndex++;

            displayQuestion();
        }
    }

    private void showResult() {

        // Display final score
        progressLabel.setText("Quiz Completed!");

        questionLabel.setText(
                "Quiz Completed! Score: "
                + score + "/" + questions.size()
        );

        // Disable radio buttons
        for (int i = 0; i < 4; i++) {

            optionButtons[i].setEnabled(false);
        }

        // Disable Submit button
        nextButton.setEnabled(false);

        statusLabel.setText(" ");
    }
}
