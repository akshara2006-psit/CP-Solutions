===FILENAME:MovieTicketBookingLab/src/main/java/com/swinglab/TicketBookingFrame.java===
package com.swinglab;

import javax.swing.*;

public class TicketBookingFrame extends JFrame {

    public TicketBookingFrame() {

        // TODO 1: Set frame title
        setTitle("Movie Ticket Booking");

        // TODO 2: Create and add TicketBookingPanel
        TicketBookingPanel panel = new TicketBookingPanel();
        add(panel);

        // TODO 3: Set frame size
        setSize(450, 400);

        // TODO 4: Close application when window closes
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);

        // TODO 5: Center frame on screen
        setLocationRelativeTo(null);
    }

    public static void main(String[] args) {
        SwingUtilities.invokeLater(() -> {
            TicketBookingFrame frame = new TicketBookingFrame();
            frame.setVisible(true);
        });
    }
}
===FILENAME:MovieTicketBookingLab/src/main/java/com/swinglab/TicketBookingPanel.java===
package com.swinglab;

import javax.swing.*;
import java.awt.*;

public class TicketBookingPanel extends JPanel {

    private static final int INTERSTELLAR_PRICE = 250;
    private static final int INCEPTION_PRICE = 200;
    private static final int AVATAR_PRICE = 180;

    private final JLabel nameLabel = new JLabel("Customer Name:");
    private final JTextField nameField = new JTextField(15);

    private final JLabel movieLabel = new JLabel("Select Movie:");

    private final JRadioButton interstellarButton =
            new JRadioButton("Interstellar");

    private final JRadioButton inceptionButton =
            new JRadioButton("Inception");

    private final JRadioButton avatarButton =
            new JRadioButton("Avatar");

    private final ButtonGroup movieGroup = new ButtonGroup();

    private final JLabel ticketLabel = new JLabel("Number of Tickets:");
    private final JTextField ticketField = new JTextField(5);

    private final JButton bookButton = new JButton("Book Tickets");
    private final JLabel resultLabel = new JLabel(" ");

    public TicketBookingPanel() {

        setLayout(new GridLayout(0, 1, 5, 5));

        add(nameLabel);
        add(nameField);

        add(movieLabel);
        add(interstellarButton);
        add(inceptionButton);
        add(avatarButton);

        add(ticketLabel);
        add(ticketField);

        add(bookButton);
        add(resultLabel);

        // TODO 1: Add radio buttons to ButtonGroup
        movieGroup.add(interstellarButton);
        movieGroup.add(inceptionButton);
        movieGroup.add(avatarButton);

        // TODO 2: Add ActionListener
        bookButton.addActionListener(e -> handleBooking());
    }

    private void handleBooking() {

        // TODO 3: Read and trim input
        String name = nameField.getText().trim();
        String ticketText = ticketField.getText().trim();

        // TODO 4: Validate empty fields
        if (name.isEmpty() ||
                ticketText.isEmpty() ||
                movieGroup.getSelection() == null) {

            resultLabel.setText("Enter all booking details.");
            return;
        }

        int tickets;

        // TODO 5: Validate positive integer
        try {
            tickets = Integer.parseInt(ticketText);

            if (tickets <= 0) {
                resultLabel.setText("Enter a valid ticket count.");
                return;
            }

        } catch (NumberFormatException e) {
            resultLabel.setText("Enter a valid ticket count.");
            return;
        }

        // TODO 6: Determine movie price
        int price = 0;

        if (interstellarButton.isSelected()) {
            price = INTERSTELLAR_PRICE;

        } else if (inceptionButton.isSelected()) {
            price = INCEPTION_PRICE;

        } else if (avatarButton.isSelected()) {
            price = AVATAR_PRICE;
        }

        // TODO 7: Calculate total
        int total = price * tickets;

        // TODO 8: Display result
        resultLabel.setText(
                "Booking confirmed for " + name + ". Total: " + total
        );
    }

    public JTextField getNameField() {
        return nameField;
    }

    public JTextField getTicketField() {
        return ticketField;
    }

    public JRadioButton getInterstellarButton() {
        return interstellarButton;
    }

    public JRadioButton getInceptionButton() {
        return inceptionButton;
    }

    public JRadioButton getAvatarButton() {
        return avatarButton;
    }

    public JButton getBookButton() {
        return bookButton;
    }

    public JLabel getResultLabel() {
        return resultLabel;
    }
}