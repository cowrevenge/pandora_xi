/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10041f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDamValueProgElem_Construct_10041f40.h"
#include "CMoElem_Constructor_10044890.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "fn_10312031_10312031.h"

uint32_t CMoDamValueProgElem_Construct(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CMoElem_Constructor((uint32_t)(uintptr_t)(self), in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032ade8u));
    xi_st16(self + (374), (uint16_t)(0x1a8u));
    xi_st8(self + (408), (uint8_t)(0u));
    if (arg1 == 0u)
    {
        edx = t1;
        goto L_10041fd2;
    }
    edx = t1;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (100)) == 0u) goto L_10041fd2;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = CYyObject_IsKindOf(XI_CAST(unsigned char *, ecx), 0x1032b7f8u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        edx = t3;
        goto L_10041fd2;
    }
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (100))) + (128))) + (0))) + (32)) != 0x7673696du)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        goto L_10041fb1;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
    xi_st8(self + (408), (uint8_t)(0x3au));
    xi_st8(self + (409), (uint8_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (164));
    xi_st32(self + (404), (uint32_t)(t4));
    *out_edx = t4;
    return (uint32_t)(uintptr_t)(self);
L_10041fb1: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, ebx) + (168));
    pnx_esp = pnx_sp0_src - 0xcu;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x198u), 0x10352ff0u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (164));
    xi_st32(self + (404), (uint32_t)(t6));
    edx = t6;
L_10041fd2: ;
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
