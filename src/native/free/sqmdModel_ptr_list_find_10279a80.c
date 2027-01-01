/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279a80 */
#define XI_TYPED
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqScript_TokenEquals_1028a170.h"

void sqmdModel_ptr_list_find(struct o_10279a80_0 *param_1, struct o_100da750_v752 *param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uint32_t esi;
    uint32_t t1;
    struct x_menu_conf1 *t2;
    uint32_t t3;
    if (((int32_t)param_1->f_7c) <= 0)
    {
        eax = param_1->f_7c;
        goto L_10279abd;
    }
    esi = 0u;
L_10279a99:;
    t1 = param_1->f_74[(int32_t)esi];
    if (t1 != param_3)
    {
        goto L_10279ab5;
    }
    eax = (uintptr_t)param_1->f_74;
    t2 = param_1->f_70[(int32_t)esi];
    reg_ebx = param_3;
    *out_eax = eax;
    t3 = (uint32_t)(XI_AT(-28) sqScript_TokenEquals((uintptr_t)param_1->f_70, (struct o_1010c590_v74 *)t2, (*out_eax), reg_ebx, (uintptr_t)t2, (uintptr_t)param_2, out_ecx, out_edx));
    eax = t3;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10279ac4;
    }
L_10279ab5:;
    if (((int32_t)(esi + 1u)) < ((int32_t)param_1->f_7c))
    {
        esi = esi + 1u;
        goto L_10279a99;
    }
    eax = param_1->f_7c;
L_10279abd:;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_10279ac4:;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 0xffu));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModel_ptr_list_find(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) sqmdModel_ptr_list_find((struct o_10279a80_0 *)(uintptr_t)(a0), (struct o_100da750_v752 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
