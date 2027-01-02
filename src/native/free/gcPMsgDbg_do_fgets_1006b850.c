/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b850 */
#define XI_TYPED
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "fn_10313fa8_10313fa8.h"

void gcPMsgDbg_do_fgets(struct o_1006b850_0 *param_1, struct x_menu_conf1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = (uint32_t)param_1->f_8 - 1u;
    t2 = param_1->f_4;
    *out_eax = param_1->f_0;
    t3 = param_1->f_0;
    t4 = (XI_AT(-20) fn_10313fa8((struct x_menu_conf1 *)t2, t1, (struct o_10313f6c_0 *)t3, (*out_eax), reg_ebp, (*out_ecx), t2, out_ecx));
    eax = t4;
    if (eax != 0)
    {
        goto L_1006b86f;
    }
    *out_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_1006b86f:;
    if (((struct o_10064440_0 *)param_1->f_4)->f_0_1 == 0u)
    {
        ecx = 0u;
        goto L_1006b88d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10064440_0 *)param_1->f_4)->f_0_1;
    ecx = 0u;
    edx = param_1->f_4;
L_1006b87a:;
    if (((uint8_t)((uint32_t)eax)) == 0xau)
    {
        goto L_1006b889;
    }
    if ((*(uint8_t *)(ecx + edx + 1)) != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | (*(uint8_t *)(ecx + edx + 1));
        ecx = (uint32_t)ecx + 1u;
        goto L_1006b87a;
    }
    ecx = (uint32_t)ecx + 1u;
L_1006b88d:;
    if (param_2 == 0)
    {
        goto L_1006b8a8;
    }
    edx = param_1->f_4;
    esi = (uintptr_t)param_2;
L_1006b89a:;
    t5 = *((uint8_t *)edx);
    *((uint8_t *)esi) = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_1006b89a;
    }
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
L_1006b889:;
    *(uint8_t *)(ecx + edx) = (uint8_t)0u;
    goto L_1006b88d;
L_1006b8a8:;
    *out_esi = in_esi;
    {
        *out_eax = param_1->f_4;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDbg_do_fgets(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) gcPMsgDbg_do_fgets((struct o_1006b850_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
