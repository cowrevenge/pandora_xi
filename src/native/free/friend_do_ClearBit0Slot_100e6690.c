/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_do_ClearBit0Slot_100e6690.h"
#include "NetCellFont_ClearBit0Slot_100e6370.h"
#include "friend_do_ClearBit0Slot_inner_step_a_100e6350.h"
#include "gcFriendChrUpdateTimingNextSet_100e67c0.h"

void friend_do_ClearBit0Slot(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg2 != 0u) goto L_100e66eb;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (368)) <= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (368)));
        edx = in_edx & 0xffffff00u;
        goto L_100e66dc;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    edx = in_edx & 0xffffff00u;
L_100e66ac: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + (uint32_t)(int8_t)edx * 4u + 0x174u)) == 0u)
    {
        ecx = (uint32_t)(int8_t)edx;
    }
    else
    {
        ecx = (uint32_t)(int8_t)edx;
        t1 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax + ecx * 2u + 0x148u));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        NetCellFont_ClearBit0Slot((uint32_t)(uint16_t)(t1));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        ecx = t2;
        edx = t3;
    }
    if ((int8_t)((uint8_t)edx + 1u) < (int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (368)))
    {
        edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
        goto L_100e66ac;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (368));
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)edx + 1u);
L_100e66dc: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (308), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    gcFriendChrUpdateTimingNextSet(); return;
L_100e66eb: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e675b;
    }
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (368)) <= 0)
    {
        eax = in_eax & 0xffffff00u;
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (368));
        goto L_100e675b;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104df770u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (368));
    eax = in_eax & 0xffffff00u;
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (8))) + (24));
L_100e6708: ;
    if (esi == xi_ld32(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)eax * 4u + 0x174u))) goto L_100e671e;
    if ((int8_t)((uint8_t)eax + 1u) < (int8_t)edx)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
        goto L_100e6708;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 1u);
    *out_edx = edx;
    return;
L_100e671e: ;
    xi_st32(XI_PTR(unsigned char *, ecx + (uint32_t)(int8_t)eax * 4u + 0x174u), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    t5 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x148u));
    *out_eax = t5;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104df770u));
    t6 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t7 = pnx_gcall(0x100e6760u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t8 = (*out_edx);
    t9 = (t8 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x148u));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-20)));
    t10 = friend_do_ClearBit0Slot_inner_step_a(t9);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_100e675b: ;
    *out_edx = edx;
    return;
}
