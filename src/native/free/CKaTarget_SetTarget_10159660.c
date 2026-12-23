/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CKaTarget_SetTarget_10159660.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_SetTargetActor_10159780.h"
#include "Entry_InitKey_101597c0.h"
#include "XiActor_GetId_10082fa0.h"

uint32_t CKaTarget_SetTarget(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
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
    if (arg1 != 0u) goto L_1015967c;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CKaTarget_ClearTarget((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    return t1 & 0xffffff00u;
L_1015967c: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (112)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
        goto L_101596b2;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (112));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (120)) != 0x1000000u) goto L_101596b2;
    xi_st8(self + (32), (uint8_t)(1u));
    xi_st8(self + (33), (uint8_t)(1u));
    *out_eax = in_eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (uint32_t)(uintptr_t)((Entry_InitKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, 0u), 0u));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (34), (uint8_t)(0u));
    xi_st32(self + (12), (uint32_t)(arg1));
    return (t2 & 0xffffff00u) | 1u;
L_101596b2: ;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (XiActor_GetId(arg1, &pnx_callee_eax), 0u);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        ebx = 0u;
    }
    else
    {
        edx = t4;
        xi_st8(self + (32), (uint8_t)(1u));
        xi_st8(self + (33), (uint8_t)(0u));
        t5 = xi_ld16(XI_PTR(unsigned char *, edi) + (116));
        t6 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
        *out_eax = t5;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (uint32_t)(uintptr_t)((Entry_InitKey((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t6, t5), 0u));
        t8 = (*out_edx);
    t9 = (uint32_t)(uintptr_t)((CKaTarget_SetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, (pnx_esp - 0x4u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
        xi_st8(self + (34), (uint8_t)(0u));
        eax = t9;
        ebx = 1u;
    }
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
