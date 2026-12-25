/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ca70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"

void sqskBone_do_SetIdentity_a_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    esi = arg1;
L_1027ca7a: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (100));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, 0x10291800u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (108)) == 0u)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (108));
        ecx = t2;
        edx = t3;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        (sqskBone_do_SetIdentity_a_wrapper(XI_CAST(unsigned char *, (*out_ecx)), eax, arg2, in_edi, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (112)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (112));
        goto L_1027ca7a;
    }
    return;
}
