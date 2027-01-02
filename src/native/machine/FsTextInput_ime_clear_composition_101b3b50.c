/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3b50 */
#define XI_TYPED
#include "FsTextInput_ime_clear_composition_101b3b50.h"
#include "TextInputFiles_ResetBuffer_101b7190.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"

void FsTextInput_ime_clear_composition_101b3b50(struct o_101b3ae0_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_edi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = g_103d3c64;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-8, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if (eax != 0)
    {
        esi = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = eax;
            t6 = (WinMain_GetSceneStateByte68(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
        if (((uint8_t)((uint32_t)eax)) != 1u)
        {
            *out_eax = (uint32_t)eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t16 = XI_CALL_AT(-8, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)0x3fu, (uintptr_t)(&g_10662d48), (uintptr_t)0u, (uintptr_t)(&g_10662d49), (uintptr_t)0u);
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
            *out_ecx = ecx;
            XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0x15u, (uintptr_t)4u, (uintptr_t)0u);
            t19 = (*out_ecx);
            ecx = t19;
        }
        else
        {
            if (((uint8_t)arg_0x4) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg_0x4);
                *out_eax = (uint32_t)eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t9 = XI_CALL_AT(-8, (uintptr_t)c_102bc858, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)esi, (uintptr_t)0x15u, (uintptr_t)4u, (uintptr_t)0u);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                eax = t9;
                ecx = t10;
                edx = t11;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t12 = XI_CALL_AT(-8, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)0x3fu, (uintptr_t)(&g_10662d46), (uintptr_t)0u, (uintptr_t)(&g_10662d47), (uintptr_t)0u);
                t13 = (*out_ecx);
                t14 = (*out_edx);
                eax = t12;
                ecx = t13;
                edx = t14;
                if (eax == 0)
                {
                    *out_ecx = ecx;
                    XI_CALL_AT(-8, (uintptr_t)c_102bc88e, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)esi, (uintptr_t)9u, (uintptr_t)(&g_103d3c84), (uintptr_t)1u, (uintptr_t)(&g_103d3c84), (uintptr_t)1u);
                    t15 = (*out_ecx);
                    ecx = t15;
                }
            }
        }
        t20 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = t20;
        *out_edx = g_103d3c64;
        t21 = g_103d3c64;
        t22 = XI_CALL_AT(-8, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t20, (uintptr_t)esi);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    self->f_ef22 = (uint8_t)0u;
    self->f_f120 = (uint8_t)0u;
    {
        *out_ecx = (uintptr_t)self;
        TextInputFiles_ResetBuffer((*out_eax), out_ecx, out_edx);
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_ime_clear_composition_101b3b50(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) FsTextInput_ime_clear_composition_101b3b50((struct o_101b3ae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
