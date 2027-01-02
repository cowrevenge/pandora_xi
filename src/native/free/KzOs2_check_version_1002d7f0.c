/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d7f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzOs2_check_version_1002d7f0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "KzOs2_check_version_shared_step_10022470.h"
#include "Kz_check_version_noop_10017d50.h"
#include "YmScheduler_fn_1002d8f0_1002d8f0.h"

uintptr_t KzOs2_check_version(struct o_1002d7f0_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (self->f_30_1 == 0u)
    {
        eax = self->f_30_1;
        goto L_1002d81b;
    }
    eax = self->f_30_1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1002d81b;
    }
    eax = eax - 1u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    Kz_check_version_noop();
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = self->f_30_1;
    *out_eax = t3;
    *out_edx = t2;
    ErrorReport_NoOpVarargsA();
    t4 = 0u;
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1002d81b:;
    if (self->f_31_1 != 0u)
    {
        eax = (eax & 0xffffff00u) | self->f_31_1;
        edx = in_edx;
        goto L_1002d84f;
    }
    eax = (eax & 0xffffff00u) | self->f_31_1;
    if ((self->f_32_1 & 0x7fu) == 0u)
    {
        eax = self->f_32_1 & 0x7fu;
        goto L_1002d83d;
    }
    eax = self->f_32_1 & 0x7fu;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_1002d84b;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = KzOs2_check_version_shared_step((struct o_10022470_0 *)self);
    t7 = (*out_edx);
    self->f_31_1 = (uint8_t)1u;
    *out_edx = t7;
    return t6;
L_1002d83d:;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x5e, 0xba)) = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-8) YmScheduler_fn_1002d8f0(0u, (struct o_1002d8f0_1 *)self, reg_edi, reg_esi, (struct o_1002d8f0_4 *)reg_edi, (struct o_1002d8f0_1 *)reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1002d84b:;
    self->f_31_1 = (uint8_t)1u;
L_1002d84f:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOs2_check_version(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) KzOs2_check_version((struct o_1002d7f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
