rm -r /home/pigu/.var/app/cc.craftos_pc.CraftOS-PC/data/craftos-pc/computer/0/bfroot/game/*
cp out/* /home/pigu/.var/app/cc.craftos_pc.CraftOS-PC/data/craftos-pc/computer/0/bfroot/game/
flatpak run cc.craftos_pc.CraftOS-PC --exec "shell.run(\"clear\");shell.run(\"bfk bfroot/game/game.bf\")"