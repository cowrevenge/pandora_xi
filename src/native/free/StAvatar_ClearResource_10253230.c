/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ClearResource_10253230.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "SqopSystem_ClearOpcodes_102896c0.h"
#include "YmResource_fn_10071050_10071050.h"

uint32_t StAvatar_ClearResource(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)) goto L_10253286;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t3 = (*out_edx);
        *out_edx = t3;
        (YmResource_fn_10071050(eax, in_edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    pnx_esp = pnx_sp0_src - 0x8u;
    (SqopSystem_ClearOpcodes(XI_CAST(unsigned char *, (*out_ecx)), arg1 + 0x18u, 0u, in_edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xf3u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
    return 0u;
L_10253286: ;
    return 0xffffffffu;
    return eax;
}
