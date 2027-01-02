/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018f920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsCandidateMenu__copyUpToMax_1018f920.h"
#include "font_usgaiji_shape_find_1011cec0.h"

uint32_t FsCandidateMenu__copyUpToMax(uintptr_t arg4, uintptr_t arg5, struct o_1018f920_2 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((int32_t)arg4) <= 0)
    {
        edi = 0u;
        loc_4 = 0u;
    }
    else
    {
        eax = arg4;
        ecx = 0u;
        esi = 0u;
        edi = 0u;
        loc_4 = 0u;
    L_1018f949:;
        if (((int32_t)ecx) >= ((int32_t)arg5))
        {
            goto L_1018f9e8;
        }
        if (((int32_t)edi) >= ((int32_t)arg2))
        {
            goto L_1018f9e8;
        }
        if ((*(uint8_t *)(arg3 + esi)) < 0x80u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg3 + esi));
            goto L_1018f96a;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)(arg3 + esi));
        if (((uint8_t)eax) <= 0x9fu)
        {
            goto L_1018f976;
        }
    L_1018f96a:;
        if (((uint8_t)eax) < 0xe0u)
        {
            goto L_1018f972;
        }
        if (((uint8_t)eax) <= 0xffu)
        {
            goto L_1018f976;
        }
    L_1018f972:;
        if (((uint8_t)eax) != 0x7fu)
        {
            goto L_1018f99a;
        }
    L_1018f976:;
        if (((int32_t)(ecx + 0xeu)) > ((int32_t)arg5))
        {
            goto L_1018f9e8;
        }
        ecx = ecx + 0xeu;
        *(uint8_t *)((unsigned char *)arg1 + ((int32_t)edi) * XI_BY(1, 5)) = (uint8_t)((uint8_t)eax);
        t1 = *(uint8_t *)(arg3 + esi + 1);
        *(uint8_t *)((unsigned char *)arg1 + 1 + ((int32_t)edi)) = (uint8_t)((uint8_t)t1);
        if ((*(uint8_t *)(arg3 + esi + 2)) == 0x7fu)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t1;
            esi = (uint32_t)esi + 2u;
            edi = edi + 2u;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t1;
            esi = (uint32_t)esi + 2u;
            edi = edi + 2u;
            loc_4 = ecx;
        }
    L_1018f9de:;
        if (((int32_t)esi) < ((int32_t)arg4))
        {
            goto L_1018f945;
        }
    }
L_1018f9e8:;
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)edi) * XI_BY(1, 5)) = (uint8_t)0u;
    return edi;
L_1018f945:;
    ecx = loc_4;
    goto L_1018f949;
L_1018f99a:;
    if (((uint8_t)eax) != 6u)
    {
        goto L_1018f9a3;
    }
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)edi) * XI_BY(1, 5)) = (uint8_t)((uint8_t)eax);
L_1018f9dc:;
    esi = (uint32_t)esi + 1u;
    edi = edi + 1u;
    goto L_1018f9de;
L_1018f9a3:;
    t2 = (ecx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)eax)));
    *out_eax = eax;
    t3 = (uint32_t)(XI_AT(-28) font_usgaiji_shape_find(t2, reg_ecx, reg_esi, &pnx_callee_eax, &reg_edx, &pnx_callee_esi));
    if (((int32_t)(loc_4 + t3)) > ((int32_t)arg5))
    {
        goto L_1018f9e8;
    }
    eax = loc_4 + t3;
    edx = loc_4;
    t4 = *(uint8_t *)(arg3 + esi);
    *(uint8_t *)((unsigned char *)arg1 + ((int32_t)edi) * XI_BY(1, 5)) = (uint8_t)((uint8_t)t4);
    t5 = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)(*(uint8_t *)(arg3 + esi)))));
    *out_eax = t5;
    t6 = (XI_AT(-28) font_usgaiji_shape_find(t5, reg_ecx, reg_esi, &pnx_callee_eax, &reg_edx, &pnx_callee_esi));
    eax = t6;
    loc_4 = loc_4 + (uint32_t)t6;
    goto L_1018f9dc;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCandidateMenu__copyUpToMax(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) FsCandidateMenu__copyUpToMax((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1018f920_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
