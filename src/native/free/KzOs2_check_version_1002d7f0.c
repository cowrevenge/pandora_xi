/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOs2_check_version_1002d7f0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "KzOs2_check_version_shared_step_10022470.h"
#include "Kz_check_version_noop_10017d50.h"
#include "YmScheduler_fn_1002d8f0_1002d8f0.h"

void KzOs2_check_version(unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (48)) == 0u)
    {
        eax = xi_ld8(self + (48));
        goto L_1002d81b;
    }
    eax = xi_ld8(self + (48));
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1002d81b;
    }
    eax = eax - 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (Kz_check_version_noop(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld8(self + (48));
    *out_eax = t3;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = (ErrorReport_NoOpVarargsA(), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_1002d81b: ;
    if (xi_ld8(self + (49)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (49));
        edx = in_edx;
        goto L_1002d84f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (49));
    if ((xi_ld8(self + (50)) & 0x7fu) == 0u)
    {
        eax = xi_ld8(self + (50)) & 0x7fu;
        goto L_1002d83d;
    }
    eax = xi_ld8(self + (50)) & 0x7fu;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_1002d84b;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((KzOs2_check_version_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t7 = (*out_edx);
    xi_st8(self + (49), (uint8_t)(1u));
    *out_edx = t7;
    return;
L_1002d83d: ;
    xi_st32(self + (94), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (uint32_t)(uintptr_t)((YmScheduler_fn_1002d8f0(0u, (struct YmScheduler *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, in_esi, in_edi, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1002d84b: ;
    xi_st8(self + (49), (uint8_t)(1u));
L_1002d84f: ;
    *out_edx = edx;
    return;
}
