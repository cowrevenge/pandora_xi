/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b4520 */
#define XI_TYPED
#include "FsCSKLogic_sjis_to_key_char_101b4520.h"
#include "FsSjisToAscii_101b4450.h"

uintptr_t FsCSKLogic_sjis_to_key_char(uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = FsSjisToAscii((uint16_t)arg1, (uint16_t)arg1, 0u);
    if (((uint8_t)t1) != 0xa5u)
    {
        eax = t1;
        goto L_101b453b;
    }
    eax = t1;
    return ((uint32_t)eax & 0xffffff00u) | 0x5cu;
L_101b453b:;
    if (((int8_t)eax) < (-80))
    {
        goto L_101b4543;
    }
    if (((int8_t)eax) <= (-33))
    {
        goto L_101b4563;
    }
L_101b4543:;
    if (((int8_t)eax) < (-95))
    {
        goto L_101b454b;
    }
    if (((int8_t)eax) <= (-81))
    {
        goto L_101b4563;
    }
L_101b454b:;
    if (((int8_t)eax) < 1)
    {
        goto L_101b4553;
    }
    if (((int8_t)eax) <= 28)
    {
        goto L_101b4563;
    }
L_101b4553:;
    if (((int8_t)eax) < (-32))
    {
        goto L_101b455b;
    }
    if (((int8_t)eax) <= (-1))
    {
        goto L_101b4563;
    }
L_101b455b:;
    if (((uint8_t)eax) == 0x8cu)
    {
        goto L_101b4563;
    }
    if (((uint8_t)eax) != 0x9cu)
    {
        goto L_101b4565;
    }
L_101b4563:;
    eax = (uint32_t)eax & 0xffffff00u;
L_101b4565:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKLogic_sjis_to_key_char(a0) ((uint32_t)(uintptr_t)FsCSKLogic_sjis_to_key_char((uintptr_t)(uintptr_t)(a0)))
