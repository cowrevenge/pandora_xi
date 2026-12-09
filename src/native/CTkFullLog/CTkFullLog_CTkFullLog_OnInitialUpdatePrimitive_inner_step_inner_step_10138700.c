/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step_10138700.h"

uint32_t CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_inner_step(uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x105781dcu)) & 1u) goto L_101387e5;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x105781dcu));
    XI_GLOBAL(uint32_t, 0x105781dcu) = (uint8_t)((uint8_t)(eax | 1u));
;
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 0x80u) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        if (ecx == 2u) goto L_1013872d;
        if (ecx != 3u) goto L_10138732;
L_1013872d: ;
        ecx = 1u;
    }
L_10138732: ;
    XI_GLOBAL(uint32_t, 0x1036f94eu) = (uint8_t)((uint8_t)((ecx != 0u) + 9u));
;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (24)) & 0x80u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        if (ecx == 2u) goto L_10138752;
        if (ecx != 3u) goto L_10138757;
L_10138752: ;
        ecx = 1u;
    }
L_10138757: ;
    XI_GLOBAL(uint32_t, 0x1036f94fu) = (uint8_t)((uint8_t)((ecx != 0u) + 7u));
;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (24)) & 0x80u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        if (ecx == 2u) goto L_10138777;
        if (ecx != 3u) goto L_1013877c;
L_10138777: ;
        ecx = 1u;
    }
L_1013877c: ;
    XI_GLOBAL(uint32_t, 0x1036f950u) = (uint8_t)((uint8_t)((ecx == 0u) + 9u));
;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (24)) & 0x80u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        if (ecx == 2u) goto L_1013879c;
        if (ecx != 3u) goto L_101387a1;
L_1013879c: ;
        ecx = 1u;
    }
L_101387a1: ;
    XI_GLOBAL(uint32_t, 0x1036f952u) = (uint8_t)(6u);
;
    XI_GLOBAL(uint32_t, 0x1036f956u) = (uint8_t)(0xbu);
;
    XI_GLOBAL(uint32_t, 0x1036f957u) = (uint8_t)(0xbu);
;
    XI_GLOBAL(uint32_t, 0x1036f951u) = (uint8_t)((uint8_t)((ecx == 0u) + 7u));
;
    XI_GLOBAL(uint32_t, 0x1036f953u) = (uint8_t)(9u);
;
    XI_GLOBAL(uint32_t, 0x1036f954u) = (uint8_t)(5u);
;
    XI_GLOBAL(uint32_t, 0x1036f955u) = (uint8_t)(0xau);
;
    return 0x1036f940u + arg1 * 2u;
L_101387e5: ;
    return 0x1036f940u + arg1 * 2u;
    return eax;
}
