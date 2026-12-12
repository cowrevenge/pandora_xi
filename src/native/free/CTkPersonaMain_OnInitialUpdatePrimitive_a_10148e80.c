/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_10148e80.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_10148b50.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_100991f0.h"
#include "CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a_100991d0.h"

void CTkPersonaMain_OnInitialUpdatePrimitive_a(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((CTkPersonaMain_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, edx, &pnx_callee_edx), 0u));
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step_a();
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 == 0u)
    {
        eax = t4;
        edx = t6;
        goto L_10148e97;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (3)) & 0x20u) != 0u) goto L_10148ea3;
L_10148e97: ;
    *out_eax = eax;
    *out_edx = edx;
    t7 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t7), 5u, 7u, eax, t7, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t9 = in_ecx;
    t10 = machine_edx;
    eax = t8;
    ecx = t9;
    edx = t10;
L_10148ea3: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = CTkPersonaMain_OnInitialUpdatePrimitive_a_shared_step();
    t12 = machine_edx;
    if (t11 == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_10148eba;
    }
    eax = t11;
    edx = t12;
    if (!(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 1u)) goto L_10148eba;
    if ((XI_GLOBAL(uint32_t, 0x10485641u)) >= 0x63u) goto L_10148ec6;
L_10148eba: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 8u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t14 = machine_edx;
    eax = t13;
    edx = t14;
L_10148ec6: ;
    *out_edx = edx;
    return;
}
