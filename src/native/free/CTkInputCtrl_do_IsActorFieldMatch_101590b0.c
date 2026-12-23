/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101590b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_do_IsActorFieldMatch_101590b0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

uint32_t CTkInputCtrl_do_IsActorFieldMatch(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CKaTarget_fn_10159e10(arg1, eax);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1015970a;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_1015970a: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
        goto L_1015971e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) * 4u));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1015971e: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)(CKaTarget_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), t3, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return eax;
}
