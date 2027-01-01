/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_CheckValidChar_10157c60.h"
#include "CKaTarget_fn_10159e10_10159e10.h"
#include "CTkInputCtrl_SetTarget_P10CTkXiActorc_10157b40.h"

uint32_t CKaTarget_CheckValidChar(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t1 = CKaTarget_fn_10159e10((uint32_t)(pnx_sp0_src + (uint32_t)(4)), reg_eax);
    if ((uint8_t)t1 != 0u) goto L_10157c78;
    eax = t1;
    return eax;
L_10157c78: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + arg1 * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + arg1 * 4u));
        goto L_10157c8d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + arg1 * 4u));
    return eax & 0xffffff00u;
L_10157c8d: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax + 0xa0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
    t3 = CTkInputCtrl_SetTarget_P10CTkXiActorc(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t2, arg3, reg_ebp, reg_ebx, reg_edi, arg4, reg_esi, (pnx_sp0_src - 0x14u), arg4, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    return t3;
}
