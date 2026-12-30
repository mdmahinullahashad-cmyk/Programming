import pyttsx3

def robo_speaker():
    engine = pyttsx3.init()

    print("Welcome to RoboSpeaker 1.2. Created by Mahin.")

    text = input("Enter what you want me to speak: ")

    engine.say(text)
    engine.runAndWait()

if __name__ == "__main__":
    robo_speaker()