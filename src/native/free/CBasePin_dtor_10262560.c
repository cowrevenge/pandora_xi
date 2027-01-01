/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_dtor_10262560.h"
#include "CBaseObject_dtor_10265980.h"
#include "CMediaType_dtor_1026a140.h"
#include "operator_delete_10311bf0.h"

void CBasePin_dtor(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327b23u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(1u));
    t2 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    *out_eax = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t3 = operator_delete(t2, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    t4 = (*out_edx);
    t5 = (uint32_t)(uintptr_t)((CMediaType_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), (*out_eax), (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    (CBaseObject_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self + 4u), t6, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t7));
    return;
}
