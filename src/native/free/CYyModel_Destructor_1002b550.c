/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_Destructor_1002b550.h"
#include "CYyModel_Destructor_reset_member_helper_10025c30.h"
#include "CYyModel_Destructor_reset_member_helper_a_10038a60.h"
#include "CYyModel_Destructor_shared_step_100337c0.h"
#include "CYyModel_Destructor_shared_step_a_100252f0.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"

void CYyModel_Destructor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (68));
    xi_st32(self + (0), (uint32_t)(0x1032a75cu));
    if (t1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = t1;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t4 = (*out_edx);
        xi_st32(self + (68), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((CYyModel_Destructor_reset_member_helper_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9cu)), 0u));
    t6 = (*out_edx);
    t7 = (uint32_t)(uintptr_t)((CYyModel_Destructor_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x90u), (pnx_esp - 0x4u), &pnx_callee_ecx), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((CYyModel_Destructor_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu)), 0u));
    t10 = (*out_edx);
    t11 = (uint32_t)(uintptr_t)((CYyModel_Destructor_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t10, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t12 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t12;
    CYyModel_Destructor_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x48u), pnx_esp, &pnx_callee_ecx); return;
    return;
}
