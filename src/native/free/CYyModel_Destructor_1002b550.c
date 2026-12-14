/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_Destructor_1002b550.h"
#include "CYyModel_Destructor_reset_member_helper_10025c30.h"
#include "CYyModel_Destructor_reset_member_helper_a_10038a60.h"
#include "CYyModel_Destructor_shared_step_100337c0.h"
#include "CYyModel_Destructor_shared_step_a_100252f0.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"

void CYyModel_Destructor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (24))))(ecx, 1u);
        t4 = machine_edx;
        xi_st32(self + (68), (uint32_t)(0u));
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (uint32_t)(uintptr_t)((CYyModel_Destructor_reset_member_helper_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9cu)), 0u));
    t6 = machine_edx;
    t7 = (uint32_t)(uintptr_t)((CYyModel_Destructor_shared_step_a((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x90u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x90u)), 0u));
    t8 = machine_edx;
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((CYyModel_Destructor_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8cu)), 0u));
    t10 = machine_edx;
    t11 = (uint32_t)(uintptr_t)((CYyModel_Destructor_shared_step_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), t10, t10, &pnx_callee_edx), 0u));
    t12 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t12;
    CYyModel_Destructor_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x48u), (uint32_t)(uintptr_t)(self + 0x48u)); return;
    return;
}
