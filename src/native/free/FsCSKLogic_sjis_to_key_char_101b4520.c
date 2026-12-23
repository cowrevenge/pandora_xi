/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b4520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_sjis_to_key_char_101b4520.h"
#include "FsSjisToAscii_101b4450.h"

uint32_t FsCSKLogic_sjis_to_key_char(uint32_t arg1)
{
uint32_t eax;
    uint32_t t1;

    t1 = FsSjisToAscii((uint16_t)arg1, 0u, (uint16_t)arg1, 0u);
    if ((uint8_t)t1 != 0xa5u)
    {
        eax = t1;
        goto L_101b453b;
    }
    eax = t1;
    return (eax & 0xffffff00u) | 0x5cu;
L_101b453b: ;
    if ((int8_t)eax < -80) goto L_101b4543;
    if ((int8_t)eax <= -33) goto L_101b4563;
L_101b4543: ;
    if ((int8_t)eax < -95) goto L_101b454b;
    if ((int8_t)eax <= -81) goto L_101b4563;
L_101b454b: ;
    if ((int8_t)eax < 1) goto L_101b4553;
    if ((int8_t)eax <= 28) goto L_101b4563;
L_101b4553: ;
    if ((int8_t)eax < -32) goto L_101b455b;
    if ((int8_t)eax <= -1) goto L_101b4563;
L_101b455b: ;
    if ((uint8_t)eax == 0x8cu) goto L_101b4563;
    if ((uint8_t)eax != 0x9cu) goto L_101b4565;
L_101b4563: ;
    eax = eax & 0xffffff00u;
L_101b4565: ;
    return eax;
    return eax;
}
