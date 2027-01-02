/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037020 */
#define XI_TYPED
#include "SoundVolume_CreateSoundElem_10037020.h"
#include "CYySoundElem_Constructor_100369f0.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResource_AddRef_10071e90.h"

uintptr_t SoundVolume_CreateSoundElem(struct o_10028cd0_v255 *param_1, struct o_1000f790_1 *param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t param_9, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-20) YmGetMem_or_error(0u, (void *)((struct o_10028cd0_v255 *)reg_ecx), 0x2edu, 3u, reg_edi, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        reg_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            pnx_callee_esi = reg_esi;
            t3 = ((XI_AT(-12) CYySoundElem_Constructor((struct o_100369f0_0 *)eax, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        if (eax != 0)
        {
            esi = eax;
            (YmResource_AddRef((uintptr_t)param_1, eax, (uintptr_t)param_1, (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t5 = param_1->f_14;
            ((struct o_10037020_t3 *)esi)->f_104 = t5;
            ((struct o_10037020_t3 *)esi)->f_54 = param_2->f_0;
            t6 = param_2->f_4;
            ((struct o_10037020_t3 *)esi)->f_58 = t6;
            t7 = param_2->f_8;
            ((struct o_10037020_t3 *)esi)->f_5c = t7;
            t8 = param_2->f_c;
            ((struct o_10037020_t3 *)esi)->f_60 = t8;
            ((struct o_10037020_t3 *)esi)->f_1b0 = param_3;
            ((struct o_10037020_t3 *)esi)->f_1b4 = param_4;
            ((struct o_10037020_t3 *)esi)->f_1b8 = param_5;
            ((struct o_10037020_t3 *)esi)->f_1d0 = param_6;
            ((struct o_10037020_t3 *)esi)->f_1d4 = param_7;
            ((struct o_10037020_t3 *)esi)->f_1d8 = param_8;
            ((struct o_10037020_t3 *)esi)->f_1dc = 0u;
            ((struct o_10037020_t3 *)esi)->f_1be = (uint16_t)((uint16_t)param_9);
            eax = ((uint32_t)param_6 & 0xffff0000u) | ((uint16_t)param_9);
        }
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SoundVolume_CreateSoundElem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) SoundVolume_CreateSoundElem((struct o_10028cd0_v255 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12))))
