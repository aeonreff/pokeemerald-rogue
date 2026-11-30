.align 2
voicegroup300:: @ MUS_BW_VS_WILD and Trainer y demas- Voicegroup
@ 128 entradas: programas MIDI 0-127.
@ Los programas no usados quedan con square provisional.
@ Programa 0 se asigna al kit de percusion porque la MIDI usa canal 10 con programa 0.
@ Instrumentos mapeados usando las referencias DPPt disponibles en voicegroup191.
@ Empieza
@ en
@ 0
    voice_keysplit_all voicegroup192	@ Programa 0 -  drums 1 Percussion (canal MIDI 10)
	voice_keysplit voicegroup233, KeySplitTable35	@ Programa 1 - piano
	voice_keysplit voicegroup234, KeySplitTable36	@ Programa 2 - piano 2
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 3 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup197, KeySplitTable8	@ Programa 4 -  elec piano 1
    voice_keysplit voicegroup198, KeySplitTable9	@ Programa 5 -  elec piano 2
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 6 - sin uso en esta MIDI (square provisional)    
	voice_keysplit voicegroup199, KeySplitTable10	@ Programa 7 - clavi xy gym
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 8 - sin uso en esta MIDI (square provisional)
    voice_directsound 60, 0, DirectSoundWaveData_dp_glocken_c6_16, 255, 64, 255, 197	@ Programa 9 - Glockenspiel    
	voice_keysplit voicegroup242, KeySplitTable36	@ Programa 10 - glockenspiel - uso en e4 (square provisional)
    voice_keysplit voicegroup200, KeySplitTable11	@ Programa 11 - Vibraphone rival and alolatrainer
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 12 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 13 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 14 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 15 - sin uso en esta MIDI (square provisional)    
	voice_keysplit voicegroup244, KeySplitTable40	@ Programa 16 - drawbar organ - uso en e4 (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 17 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 18 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 19 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 20 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 21 - Accordion rival
	voice_directsound 60, 0, DirectSoundWaveData_dp_harmonica_c3_16, 114, 246, 191, 178	@ 116/ 90/110/120/ 64 @ Programa 22 - Harmonica rival    
	voice_keysplit voicegroup246, KeySplitTable40	@ Programa 23 - accordion sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 24 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 25 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 26 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 27 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 28 - sin uso en esta MIDI (square provisional)
	voice_keysplit voicegroup249, KeySplitTable32	@ Programa 29 - distortion guitar 1	 uso en e4 (square provisional)
	voice_keysplit voicegroup249, KeySplitTable32	@ Programa 30 - distortion guitar 2	 uso en e4 (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 31 - Accordion rival
    voice_keysplit voicegroup212, KeySplitTable23	@ Programa 32 - Acoustic Bass / Upright Bass
    voice_directsound 60, 0, DirectSoundWaveData_dp_sting_bass_e1_16, 255, 64, 255, 197	@ Programa 33 - Finger Bass
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 34 - sin uso en esta MIDI (square provisional)
    voice_directsound 60, 0, DirectSoundWaveData_dp_fretlessbass_d1_16, 255, 64, 255, 197	@ Programa 35 - Fretless Bass
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 36 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 37 - sin uso en esta MIDI (square provisional)
    voice_directsound 60, 0, DirectSoundWaveData_dp_synbass1_c2_16, 255, 64, 255, 197	@ Programa 38 - Synth Bass 1
    voice_directsound 60, 0, DirectSoundWaveData_dp_synbass2_c1_16, 255, 0, 255, 220	@ Programa 39 - Synth Bass 2
	voice_keysplit voicegroup256, KeySplitTable46	@ Programa 40 -  violin bw gymleader
	voice_keysplit voicegroup213, KeySplitTable24	@ Programa 41 -  violin 2(?
	voice_keysplit voicegroup257, KeySplitTable47	@ Programa 42 - cello
    voice_keysplit voicegroup212, KeySplitTable23	@ Programa 43 - Acoustic Bass / Upright Bass
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 44 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup214, KeySplitTable25	@ Programa 45 - Pizzicato Strings rival
    voice_keysplit voicegroup215, KeySplitTable26	@ Programa 46 - Orchestral Harp    
	voice_keysplit voicegroup260, KeySplitTable40	@ Programa 47 - timpani uso en e4 (StringEnsemble provisional)
    voice_keysplit voicegroup217, KeySplitTable28	@ Programa 48 - String Ensemble 1
    voice_keysplit voicegroup207, KeySplitTable28	@ Programa 49 - sin uso en esta MIDI (StringEnsemble provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 50 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 51 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 52 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 53 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 54 - sin uso en esta MIDI (square provisional)
	voice_keysplit voicegroup269, KeySplitTable55	@ Programa 55 - orchestra hit - uso en e4 (Trumpet provisional)
    voice_keysplit voicegroup219, KeySplitTable29	@ Programa 56 - Trumpet, alguno de estos funciona    
	voice_keysplit voicegroup220, KeySplitTable30	@ Programa 57 - trombone xy wild   
	voice_keysplit voicegroup221, KeySplitTable31	@ Programa 58 - tuba uso en champion (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 59 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup223, KeySplitTable9	@ Programa 60 - French Horn    
	voice_keysplit voicegroup225, KeySplitTable23	@ Programa 61 - upright bass 2	xy trainer(square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 62 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 63 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 64 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 65 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 66 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 67 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 68 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 69 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 70 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 71 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 72 - sin uso en esta MIDI (square provisional)    
	voice_keysplit voicegroup226, KeySplitTable33	@ Programa 73 - flute uso en ss gym
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 74 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 75 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 76 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 77 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 78 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 79 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 80 - Lead 1 (quare)
    voice_directsound 60, 0, DirectSoundWaveData_dp_sawtoothlead60, 255, 197, 255, 178	@ Programa 81 - Lead 2 (Sawtooth) rival
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 82 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 83 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 84 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 85 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 86 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 87 - sin uso en esta MIDI (square provisional)    
	voice_keysplit voicegroup243, KeySplitTable38	@ Programa 88 - music box (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 89 - sin uso en esta MIDI (square provisional)    
	voice_programmable_wave_alt 60, 0, ProgrammableWaveData_6, 0, 7, 15, 2	@ Programa 90 - pad 3 ?
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 91 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 92 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 93 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 94 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 95 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 96 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 97 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 98 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 99 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 100 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 101 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 102 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 103 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 104 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 105 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 106 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 107 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 108 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 109 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 110 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 111 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 112 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 113 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 114 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 115 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 116 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 117 - sin uso en esta MIDI (square provisional)   
	voice_keysplit_all voicegroup193				@ Programa 118 -  drums 2 bw e4
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 119 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 120 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 121 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 122 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 123 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 124 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 125 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 126 - sin uso en esta MIDI (square provisional)
    voice_keysplit voicegroup207, KeySplitTable18	@ Programa 127 - sin uso en esta MIDI (square provisional)
