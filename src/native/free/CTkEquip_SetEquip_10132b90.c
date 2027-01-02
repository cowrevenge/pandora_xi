/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10132b90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkEquip_SetEquip_10132b90.h"
#include "CTkEquip_SetEquipPos_101327d0.h"
#include "CTkPersona_UpdateStatusInfo_10147000.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkEquip_SetEquip(uintptr_t self, struct o_101321d0_v25 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10005a40_v6773 *t7;
    uintptr_t t8;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_101306f0_v371 *)((struct o_10132b90_0 *)self)->f_8)->f_4c;
    t2 = ((struct o_10132b90_0 *)self)->f_8;
    t3 = equip_slot_index_from_id(t1, out_edx);
    if (arg1 != 0)
    {
        eax = (uint32_t)((int16_t)t3);
        goto L_10132bb5;
    }
    eax = (uint32_t)((int16_t)t3);
    return ((uint32_t)eax) & 0xffffff00u;
L_10132bb5:;
    if (((int32_t)((uint32_t)eax)) >= 0)
    {
        goto L_10132bc0;
    }
    return ((uint32_t)eax) & 0xffffff00u;
L_10132bc0:;
    if (((struct o_10130a80_v322 *)g_10663740)->f_60 != 0)
    {
        ecx = ((struct o_10130a80_v322 *)g_10663740)->f_60;
        edx = g_10663740;
        goto L_10132bd4;
    }
    return ((uint32_t)eax) & 0xffffff00u;
L_10132bd4:;
    if (arg1->f_2 != (*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)((uint32_t)eax)))))
    {
        ecx = ((struct o_101322b0_v637 *)ecx)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)((uint32_t)eax))));
        goto L_10132bf0;
    }
    ecx = ((struct o_101322b0_v637 *)ecx)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | arg1->f_2;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x22, 0x42) + ((int32_t)((uint32_t)eax))));
    if (ecx != ((struct o_10132b90_0 *)self)->a_34[(int32_t)((uint32_t)eax)].f_0)
    {
        goto L_10132bf0;
    }
    loc_14 = ecx;
    loc_18 = (uint32_t)eax;
    loc_1c = 0u;
L_10132bf5:;
    *out_ebx = ebx;
    *out_edx = edx;
    t4 = (XI_AT(-32) CTkEquip_SetEquipPos(0u, (uintptr_t)((void *)(*out_ecx)), 0u, (struct o_100eafc0_v8 *)((struct o_10005a40_v6162 *)loc_1c), loc_18, loc_14, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, (*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t4);
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t4);
        if (g_105783e4 != 0)
        {
            ecx = g_105783e4;
            *out_edx = edx;
            CTkPersona_UpdateStatusInfo((struct o_10147000_0 *)ecx);
            t6 = (*out_edx);
            edx = t6;
        }
        *out_eax = (uintptr_t)((struct o_10132b90_0 *)self)->f_0;
        t7 = ((struct o_10132b90_0 *)self)->f_0;
        t8 = XI_CALL_AT(-12, (uintptr_t)t7->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
        eax = t8;
    }
    *out_ebx = in_ebx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)ebx));
L_10132bf0:;
    loc_14 = ecx;
    loc_18 = (uint32_t)eax;
    loc_1c = (uintptr_t)arg1;
    goto L_10132bf5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_SetEquip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CTkEquip_SetEquip((uintptr_t)(uintptr_t)(a0), (struct o_101321d0_v25 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
