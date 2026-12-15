/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101610c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_101610c0.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step_10160f00.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"

uint32_t CTkPersonaMainSubB_OnCalc_step_reset_thunk_a(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld32(self + (1564)) == 0u) goto L_101610fe;
    if ((int32_t)arg1 >= 32)
    {
        *out_eax = arg1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((CTkMenuResource_get_entry((uint32_t)(uintptr_t)(self), arg1, eax, (uint32_t)(uintptr_t)(self), in_edx), 0u));
        t4 = machine_edx;
        eax = t3;
        edx = t4;
    }
    else
    {
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_OnCalc_step_reset_thunk_a_shared_step((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), 0u));
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if (eax == 0u) goto L_101610fe;
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) * 2u + 1u;
    t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, xi_ld32(self + (1564))), t5, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (1564))), in_edi, edx, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return t7;
L_101610fe: ;
    return 0u;
    return eax;
}
