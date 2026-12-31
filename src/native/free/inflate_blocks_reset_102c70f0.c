/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c70f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "inflate_blocks_reset_102c70f0.h"
#include "inflate_codes_free_102c9315.h"

void inflate_blocks_reset(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t1));
        ecx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_102c7116;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (eax != 5u)
    {
        edx = in_edx;
        goto L_102c7121;
    }
L_102c7116: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2));
    t5 = (*out_edx);
    eax = t4;
    ecx = t2;
    edx = t5;
L_102c7121: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 6u)
    {
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        pnx_esp = pnx_sp0_src - 0xcu;
        (inflate_codes_free(0u, XI_CAST(unsigned char *, ecx), t6, arg2, (pnx_sp0_src - 0x18u)), 0u);
        t7 = (*out_edx);
        ecx = arg2;
        edx = t7;
    }
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0u));
    if (t9 != 0u)
    {
        eax = t9;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), 0u, 0u, 0u);
        xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(t10));
        xi_st32(XI_PTR(unsigned char *, arg2) + (48), (uint32_t)(t10));
    }
    return;
}
