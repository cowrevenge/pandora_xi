/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9110 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_AddGroup_101f9110.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"
#include "YkWndMapMain_SetKind_101fad70.h"

void YkWndMapMain_AddGroup(struct o_101f9110_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    int64_t q2;
    struct o_101f9110_v3 *t1;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (((uint8_t)arg4) != 0u)
    {
        ebx = 0x14u;
        goto L_101f914d;
    }
    if (g_106643a8 == 0)
    {
        goto L_101f9168;
    }
    ecx = g_106643a8;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkPartyListBase_GetPartyInfo(&pnx_callee_eax), ((struct o_101f9110_v3 *)pnx_callee_eax));
    }
    if (t1 == 0)
    {
        goto L_101f9168;
    }
    eax = (uintptr_t)t1;
    if (((int32_t)(((uint32_t)((int8_t)((struct o_101f9110_v3 *)eax)->f_13)) + 0x13u)) >= 40)
    {
        goto L_101f9285;
    }
    ebx = ((uint32_t)((int8_t)((struct o_101f9110_v3 *)eax)->f_13)) + 0x13u;
L_101f914d:;
    ecx = ebx * 5u;
    edx = ebx * 0xbu;
    ebp = (uintptr_t)(&self->a_174[(int32_t)ebx]);
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e8, 0x8dc) + ((int32_t)ebx) * XI_BY(22, 26)));
L_101f9173:;
    q2 = (int64_t)cow_muls(0x66666667u, ebx);
    t3 = (uint32_t)(((int32_t)cow_qhi(q2)) >> 2u);
    t4 = t3 + (t3 >> 0x1fu);
    if (((struct o_101f9110_v13 *)edi)->f_0 != 1u)
    {
        loc_4 = t4;
        goto L_101f91dc;
    }
    edx = t4;
    eax = (uintptr_t)(&(((struct o_101f9110_v13 *)edi) + (-1))->f_6);
    esi = arg3;
L_101f9195:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_101f91b9;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_101f91b5;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_101f91b9;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)((uint32_t)ecx)) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_101f9195;
    }
L_101f91b5:;
    eax = 0u;
L_101f91be:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_101f9285;
    }
    if (((int32_t)(ebx + 1u)) < 40)
    {
        ebx = ebx + 1u;
        ebp = (uintptr_t)((((struct o_101f9010_v0 *)ebp) + (1)));
        edi = (uintptr_t)((((struct o_101f9110_v13 *)edi) + (1)));
        goto L_101f916f;
    }
    return;
L_101f9168:;
    ebx = 0x19u;
    goto L_101f914d;
L_101f916f:;
    goto L_101f9173;
L_101f91b9:;
    eax = ((-cf) + 1u) - cf;
    goto L_101f91be;
L_101f91dc:;
    ((struct o_101f9110_v13 *)edi)[-1].f_6 = ((struct o_101f9110_4 *)arg3)->f_0;
    t5 = ((struct o_101f9110_4 *)arg3)->f_4;
    ((struct o_101f9110_v13 *)edi)[-1].f_a = t5;
    t6 = ((struct o_101f9110_4 *)arg3)->f_8;
    ((struct o_101f9110_v13 *)edi)[-1].f_e = t6;
    t7 = ((struct o_101f9110_4 *)arg3)->f_c;
    ((struct o_101f9110_v13 *)edi)[-1].f_12 = (uint16_t)((uint16_t)t7);
    t8 = ((struct o_101f9110_4 *)arg3)->f_e;
    ((struct o_101f9110_v13 *)edi)[-1].f_15 = (uint8_t)0u;
    ((struct o_101f9110_v13 *)edi)[-1].f_14 = (uint8_t)((uint8_t)t8);
    ((struct o_101f9110_v13 *)edi)[-1].f_2 = (uint16_t)((uint16_t)arg1);
    ((struct o_101f9110_v13 *)edi)[-1].f_4 = (uint16_t)((uint16_t)arg2);
    ((struct o_101f9110_v13 *)edi)->f_0 = (uint8_t)1u;
    if (((uint8_t)arg4) == 0u)
    {
        eax = (((uint32_t)arg3 | t8) & 0xffff0000u) | ((uint16_t)arg1);
        ecx = (uintptr_t)(&(((struct o_101f9110_v13 *)edi) + (-1))->f_6);
        edx = ((uint32_t)((uintptr_t)(&(((struct o_101f9110_v13 *)edi) + (-1))->f_6) & 0xffff0000u)) | ((uint16_t)arg2);
        self->a_0[1].f_7b_1 = (uint8_t)((uint8_t)(self->a_0[1].f_7b_1 + 1u));
        if (loc_4 != 3u)
        {
            ebx = 6u;
            edi = loc_4;
        }
        else
        {
            edi = loc_4;
            self->f_a48 = (uint8_t)1u;
            ebx = 6u;
        }
    }
    else
    {
        eax = (((uint32_t)arg3 | t8) & 0xffff0000u) | ((uint16_t)arg1);
        ecx = (uintptr_t)(&(((struct o_101f9110_v13 *)edi) + (-1))->f_6);
        edx = ((uint32_t)((uintptr_t)(&(((struct o_101f9110_v13 *)edi) + (-1))->f_6) & 0xffff0000u)) | ((uint16_t)arg2);
        self->a_0[1].f_7a_1 = (uint8_t)((uint8_t)(self->a_0[1].f_7a_1 + 1u));
        ebx = 5u;
    }
    ((struct o_101f9010_v0 *)ebp)->f_0_1 = (uint8_t)(((struct o_101f9010_v0 *)ebp)->f_0_1 | 0x88u);
    ((struct o_101f9010_v0 *)ebp)->f_6 = (uint16_t)((uint16_t)((uint32_t)eax));
    ((struct o_101f9010_v0 *)ebp)->f_2 = (uint8_t)((uint8_t)ebx);
    ((struct o_101f9010_v0 *)ebp)->f_8 = (uint16_t)((uint16_t)edx);
    ((struct o_101f9010_v0 *)ebp)->f_a = (uint16_t)0x10u;
    ((struct o_101f9010_v0 *)ebp)->f_c = (uint16_t)1u;
    ((struct o_101f9010_v0 *)ebp)->f_18 = ecx;
    ((struct o_101f9010_v0 *)ebp)->f_10 = (uint16_t)2u;
    if (((int16_t)self->a_0[1].f_72_2) >= 2)
    {
        *out_ebx = ebx;
        *out_edi = edi;
        *out_ebp = (uintptr_t)((struct o_101f9010_v0 *)ebp);
        (YkWndMapMain_SetKind((struct o_101fad70_0 *)self, 0u, 2u, edx, &pnx_callee_eax, &reg_edx), pnx_callee_eax);
    }
L_101f9285:;
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_AddGroup(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkWndMapMain_AddGroup((struct o_101f9110_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
