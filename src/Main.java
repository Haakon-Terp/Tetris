import java.awt.Dimension;
import javax.swing.JFrame;
import javax.swing.JPanel;

public class Main {
    public static final int ORIGINAL_WIDTH = 256;
    public static final int ORIGINAL_HEIGHT = 224;
    public static final int SCALE = 3;
    public static final int WIDTH = ORIGINAL_WIDTH * SCALE;
    public static final int HEIGHT = ORIGINAL_HEIGHT * SCALE;
    private static final String TITLE = "Haakon's Improved NES Tetris";

    public static void main(String[] args) {
        JFrame frame = new JFrame(TITLE);

        JPanel gamePanel = new JPanel();
        gamePanel.setPreferredSize(new Dimension(WIDTH, HEIGHT));

        frame.add(gamePanel);
        frame.setResizable(false);
        frame.pack();
        frame.setLocationRelativeTo(null);        
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setVisible(true);
    }
}
