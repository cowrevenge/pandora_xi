/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10147030 */
#define XI_TYPED
#include "CTkPersona_OnDrawCalc_10147030.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

uintptr_t CTkPersona_OnDrawCalc(struct o_10147030_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (self->a_0[0].f_1e_1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->a_0[0].f_1e_1;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | self->a_0[0].f_1e_1;
        t1 = self->a_0[0].f_21_1;
        self->a_0[0].f_21_1 = (uint8_t)((uint8_t)(t1 - 1u));
        if (((int8_t)(t1 - 1u)) >= 0)
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t1 - 1u));
            edx = in_edx;
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(t1 - 1u));
            *out_eax = (uint32_t)eax;
            *out_ecx = (uintptr_t)self;
            *out_edx = in_edx;
            t2 = gcZoneSendQue_SetIfNotQueued((void *)((struct o_10147030_0 *)(*out_ecx)), (uintptr_t)c_10147010, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if (((uint8_t)t2) == 0u)
            {
                eax = t2;
                ecx = t3;
                edx = t4;
                t7 = self->a_0[0].f_20_1;
                self->a_0[0].f_20_1 = (uint8_t)((uint8_t)(t7 + 1u));
                if (((int8_t)t7) <= 10)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | t7;
                    self->a_0[0].f_21_1 = (uint8_t)0x14u;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | t7;
                    self->a_0[0].f_1e_1 = (uint8_t)1u;
                }
            }
            else
            {
                edx = t4;
                self->a_0[0].f_1e_1 = (uint8_t)1u;
                if (g_105781f8 == 0)
                {
                    eax = g_105781f8;
                }
                else
                {
                    eax = g_105781f8;
                    *out_eax = eax;
                    *out_edx = edx;
                    t5 = (uint32_t)KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 0x40u, &pnx_callee_eax, out_edx);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    if (g_10485824.f_0_1 & 1u)
    {
        self->a_0[0].f_1f_1 = (uint8_t)1u;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersona_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CTkPersona_OnDrawCalc((struct o_10147030_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
