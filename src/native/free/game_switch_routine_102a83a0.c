/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a83a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_switch_routine_102a83a0.h"

uint32_t game_switch_routine(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((int32_t)(uint32_t)((int32_t)(arg2 - (uint32_t)((int32_t)arg2 >> 0x1fu)) >> 1u) <= (int32_t)(uint16_t)(XI_GLOBAL(uint32_t, 0x109aaaa8u)))
    {
        eax = (uint32_t)((int32_t)(arg2 - (uint32_t)((int32_t)arg2 >> 0x1fu)) >> 1u);
        edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
        goto L_102a846d;
    }
    edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
    esi = (uint16_t)(XI_GLOBAL(uint32_t, 0x109aaaa8u));
    eax = (uint32_t)((int32_t)(arg2 - (uint32_t)((int32_t)arg2 >> 0x1fu)) >> 1u) - esi;
    ecx = arg1;
    edi = in_edi;
L_102a83c7: ;
    if (esi > 4u) goto L_102a83d3;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x102a8470u + esi * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102a83f6u: goto L_102a83f6;
    case 0x102a840fu: goto L_102a840f;
    case 0x102a8428u: goto L_102a8428;
    case 0x102a8441u: goto L_102a8441;
    case 0x102a845au: goto L_102a845a;
    default: XI_TRAP(0x102a83ccu, "switch");
    }
    return 0;
L_102a83d3: ;
    if ((int32_t)(esi - 4u) <= 0)
    {
        esi = esi - 4u;
        goto L_102a83f6;
    }
    esi = esi - 4u;
L_102a83da: ;
    t2 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u), (uint16_t)((uint16_t)(t2 + xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u)))));
    if (esi != 1u)
    {
        ecx = ecx + 2u;
        edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
        esi = esi - 1u;
        edi = (edi & 0xffff0000u) | t2;
        goto L_102a83da;
    }
    ecx = ecx + 2u;
    edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
    esi = esi - 1u;
    edi = (edi & 0xffff0000u) | t2;
L_102a83f6: ;
    t3 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u), (uint16_t)((uint16_t)(t3 + xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u)))));
    ecx = ecx + 2u;
    edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
    esi = (esi & 0xffff0000u) | t3;
L_102a840f: ;
    t4 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u), (uint16_t)((uint16_t)(t4 + xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u)))));
    ecx = ecx + 2u;
    edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
    esi = (esi & 0xffff0000u) | t4;
L_102a8428: ;
    t5 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u), (uint16_t)((uint16_t)(t5 + xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u)))));
    ecx = ecx + 2u;
    edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
    esi = (esi & 0xffff0000u) | t5;
L_102a8441: ;
    xi_st16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) + xi_ld16(XI_PTR(unsigned char *, ecx + (uint16_t)edx * 2u)))));
    ecx = ecx + 2u;
    edx = (XI_GLOBAL(uint32_t, 0x109aaaa8u));
L_102a845a: ;
    if ((int32_t)(eax - (uint16_t)edx) > 0)
    {
        eax = eax - (uint16_t)edx;
        esi = (uint16_t)edx;
        goto L_102a83c7;
    }
    eax = eax - (uint16_t)edx;
L_102a846d: ;
    *out_edx = edx;
    return eax;
}
