/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101590b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_do_IsActorFieldMatch_101590b0.h"
#include "CKaTarget_SetTarget_10159660.h"
#include "CKaTarget_fn_10159e10_10159e10.h"

uint32_t CTkInputCtrl_do_IsActorFieldMatch(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CKaTarget_fn_10159e10(arg1, eax);
    t2 = machine_edx;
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
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)(CKaTarget_SetTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x28u), t3, eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx));
    t5 = machine_edx;
    *out_edx = t5;
    return t4;
    return eax;
}
