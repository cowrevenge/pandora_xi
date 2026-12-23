/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017c820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_fn_1017c820_1017c820.h"
#include "KO_fn_1017c820_1017c820.h"

void KO_fn_1017c820(struct KO *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (96)) == 0u)
    {
        edi = arg_0xc;
        goto L_1017c86b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (96));
    edi = arg_0xc;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (100));
    xi_st32(XI_PTR(unsigned char *, edi) + (96), (uint32_t)(arg2 + eax));
    if ((int32_t)t1 <= 0) goto L_1017c8a2;
    esi = arg2 + eax;
    eax = 0u;
L_1017c847: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40)) + xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi)) * 0x16cu;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + esi), (uint32_t)(t2));
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (100)))
    {
        eax = eax + 1u;
        goto L_1017c847;
    }
    return;
L_1017c86b: ;
    arg_0xc = (uint32_t)(4u);
    edx = in_edx;
    esi = edi + 0x68u;
L_1017c87f: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(arg2 + eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (KO_fn_1017c820(XI_PTRP(struct KO *, self), arg1, arg2, arg2 + eax, (pnx_esp - 0x10u), arg2 + eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_edx);
        edx = t3;
    }
    t4 = arg_0xc - 1u;
    t5 = arg_0xc;
    arg_0xc = (uint32_t)(t4);
    if (t5 != 1u)
    {
        esi = esi + 4u;
        goto L_1017c87f;
    }
L_1017c8a2: ;
    return;
}
