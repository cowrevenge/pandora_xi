/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102656b0 */
#define XI_TYPED
#include "CMemAllocator_dtor_102656b0.h"
#include "CBaseAllocator_Decommit_102651b0.h"
#include "CBaseAllocator_dtor_10264c60.h"
#include "CMemAllocator_ReallyFree_10265660.h"

void CMemAllocator_dtor(struct o_102656b0_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327df8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)self;
    self->f_0 = (uintptr_t)c_103408fc;
    self->f_c = (struct o_100030c0_v5 *)c_103408d0;
    l_18.f_0 = (uintptr_t)(&self->f_c);
    l_4.f_0 = 0u;
    t2 = (XI_AT(-28) CBaseAllocator_Decommit((void *)self, reg_ebx, reg_edi, (uint32_t)in_edx, reg_esi, in_fs_base, (uintptr_t)(&self->f_c), &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    t4 = (uint32_t)(XI_AT(-24) CMemAllocator_ReallyFree(0u, (struct o_10265660_1 *)self, reg_eax, t3, reg_esi, (struct o_10265660_1 *)reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t5 = (uint32_t)(*out_edx);
    l_4.f_0 = 0xffffffffu;
    ((XI_AT(-24) CBaseAllocator_dtor((struct o_10264c60_0 *)self, t5, reg_esi, in_fs_base, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    t6 = l_c.f_0;
    in_fs_base->f_0 = t6;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMemAllocator_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CMemAllocator_dtor((struct o_102656b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
