/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CGenericList_dtor_10269ac0.h"
#include "CBaseList_RemoveAll_10269b20.h"
#include "operator_delete_10311bf0.h"

void CGenericList_dtor(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x103280dbu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-20)));
    (CBaseList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    if (xi_ld32(self + (20)) == 0u) goto L_10269b0b;
    ecx = t2;
    edx = t3;
    esi = xi_ld32(self + (20));
L_10269af9: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    t4 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    operator_delete(esi, in_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_10269af9;
    }
L_10269b0b: ;
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t7));
    return;
}
