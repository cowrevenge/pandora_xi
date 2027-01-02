/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bcd10 */
#define XI_TYPED
#include "XiEvent_EventIdle_100bcd10.h"
#include "XiEvent_XiEvent_exec_prog_if_running_100bccd0.h"

uint32_t XiEvent_EventIdle(struct o_100bcd10_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_8 != 0)
    {
        eax = 0u;
        edx = 0xffu;
        edi = (uintptr_t)(&self->a_24[0]);
    L_100bcd29:;
        if (((int16_t)((struct o_100bcd10_v0 *)edi)->f_0) <= ((int32_t)edx))
        {
            ecx = (uint32_t)((int16_t)((struct o_100bcd10_v0 *)edi)->f_0);
            self->a_24[17].f_14 = (uint16_t)((uint16_t)eax);
            edx = ecx;
        }
        if (((int32_t)(eax + 1u)) < 16)
        {
            eax = eax + 1u;
            edi = (uintptr_t)((((struct o_100bcd10_v0 *)edi) + (1)));
            goto L_100bcd29;
        }
        eax = eax + 1u;
        if (g_104804c2 != 0u)
        {
            eax = (eax & 0xffffff00u) | g_104804c2;
            goto L_100bcd55;
        }
        eax = (eax & 0xffffff00u) | g_104804c2;
        if (g_10487034 == 0u)
        {
            goto L_100bcd5e;
        }
        eax = (eax & 0xffffff00u) | g_10487034;
    L_100bcd55:;
        if (g_104808f0 == 0u)
        {
            goto L_100bcdc1;
        }
    L_100bcd5e:;
        if (edx != 0xffu)
        {
            t1 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[self->f_2_2])->f_124 & 0xfffdffffu;
            t2 = g_10480af0.a_0[self->f_2_2];
            ((struct o_10077950_v12 *)t2)->f_124 = t1;
            t3 = self->a_24[self->a_24[17].f_14].f_2;
            self->a_24[17].f_12 = (uint16_t)((uint16_t)t3);
            {
                l_8.f_0 = 0x80u;
                ((XI_AT(-12) XiEvent_XiEvent_exec_prog_if_running((struct o_100bccd0_0 *)self, (edx & 0xffff0000u) | t3, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
            }
            t4 = (*out_ecx);
            self->a_24[self->a_24[17].f_14].f_2 = (uint16_t)self->a_24[17].f_12;
        }
    }
L_100bcdc1:;
    return reg_eax;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_EventIdle(a0, a1, a2) (XI_SP(a1) XiEvent_EventIdle((struct o_100bcd10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
