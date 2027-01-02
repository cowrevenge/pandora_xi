/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6690 */
#define XI_TYPED
#include "friend_do_ClearBit0Slot_100e6690.h"
#include "NetCellFont_ClearBit0Slot_100e6370.h"
#include "friend_do_ClearBit0Slot_inner_step_100e6760.h"
#include "friend_do_ClearBit0Slot_inner_step_a_100e6350.h"
#include "gcFriendChrUpdateTimingNextSet_100e67c0.h"

uintptr_t friend_do_ClearBit0Slot(uintptr_t self, struct o_100e6690_1 *arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    struct o_100e6690_v52 *t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg2 != 0)
    {
        goto L_100e66eb;
    }
    if (((int8_t)((struct o_100e19a0_v0 *)g_104df770)->f_170) <= 0)
    {
        eax = g_104df770;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_170;
        edx = in_edx & 0xffffff00u;
        goto L_100e66dc;
    }
    eax = g_104df770;
    edx = in_edx & 0xffffff00u;
L_100e66ac:;
    if (((struct o_100e6690_v3 *)eax)->a_174[(int32_t)((uint32_t)((int8_t)edx))] == 0u)
    {
        ecx = (uint32_t)((int8_t)edx);
    }
    else
    {
        ecx = (uint32_t)((int8_t)edx);
        t1 = ((uint32_t)eax & 0xffff0000u) | ((struct o_100e6690_v3 *)eax)->a_148[(int32_t)((uint32_t)ecx)];
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        NetCellFont_ClearBit0Slot(t1);
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        eax = g_104df770;
        ecx = t2;
        edx = t3;
    }
    if (((int8_t)(((uint8_t)edx) + 1u)) < ((int8_t)((struct o_100e6690_v3 *)eax)->f_170))
    {
        edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
        goto L_100e66ac;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100e6690_v3 *)eax)->f_170;
    edx = (edx & 0xffffff00u) | ((uint8_t)(((uint8_t)edx) + 1u));
L_100e66dc:;
    ((struct o_100e6690_v24 *)eax)->f_134 = (uint8_t)0u;
    *out_edx = edx;
    return gcFriendChrUpdateTimingNextSet();
L_100e66eb:;
    if (arg2->f_0 != 3u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_100e675b;
    }
    if (((int8_t)((struct o_100e19a0_v0 *)g_104df770)->f_170) <= 0)
    {
        eax = in_eax & 0xffffff00u;
        edx = (in_edx & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_170;
        goto L_100e675b;
    }
    ecx = g_104df770;
    edx = (in_edx & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_170;
    eax = in_eax & 0xffffff00u;
    esi = arg2->f_8->f_18;
L_100e6708:;
    if (esi == ((struct o_100e19a0_v0 *)ecx)->a_174[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))])
    {
        goto L_100e671e;
    }
    if (((int8_t)(((uint8_t)((uint32_t)eax)) + 1u)) < ((int8_t)edx))
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
        goto L_100e6708;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) + 1u));
    *out_edx = edx;
    return (uint32_t)eax;
L_100e671e:;
    ((struct o_100e19a0_v0 *)ecx)->a_174[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))] = 0u;
    t4 = arg2->f_8;
    t5 = (((uint32_t)eax) & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->a_148[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))];
    *out_eax = t5;
    *out_edx = g_104df770;
    t6 = g_104df770;
    t7 = friend_do_ClearBit0Slot_inner_step(t5, (struct o_10001520_v178 *)t4, 0u);
    t8 = (*out_edx);
    t9 = ((uint32_t)t8 & 0xffff0000u) | ((struct o_100e19a0_v0 *)g_104df770)->a_148[(int32_t)((uint32_t)((int8_t)((uint32_t)eax)))];
    *out_edx = t9;
    t10 = friend_do_ClearBit0Slot_inner_step_a(t9);
    t11 = (uint32_t)(*out_edx);
    eax = t10;
    edx = t11;
L_100e675b:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_do_ClearBit0Slot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)friend_do_ClearBit0Slot((uintptr_t)(uintptr_t)(a0), (struct o_100e6690_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
