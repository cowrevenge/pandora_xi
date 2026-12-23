/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_post_process_prepass_10305300.h"

void D3DX_post_process_prepass(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10305317u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10305317;
    case 0x1030532fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030532f;
    case 0x1030535au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030535a;
    case 0x1030537eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030537e;
    case 0x10305385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10305385;
    case 0x1030538bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1030538b;
    default: break;
    }
E_10305300:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (392))) + (24)) != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (392));
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (392)) + 0x18u;
    }
    else
    {
        ebx = arg_0x4;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (392));
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (392)) + 0x18u;
E_10305317:
        t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        *out_edx = in_edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t5 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (28))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), 1u));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t5));
        ecx = t6;
        edx = t7;
    }
E_1030532f:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (412))) + (4))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t8));
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) <= arg_0x4)
    {
        edx = t10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        ecx = arg_0x4;
E_1030535a:
        t11 = xi_ld32(XI_PTR(unsigned char *, ebx) + (420));
        arg_0x4 = (uint32_t)(eax - ecx);
        t12 = ecx * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        *out_edx = t11;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (4))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t12), 0u, (uint32_t)(uintptr_t)(eax - ecx));
        t13 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg6) + (0)) + arg_0x4));
        edx = t13;
    }
E_1030537e:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) < xi_ld32(XI_PTR(unsigned char *, esi) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_10305385:
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax + xi_ld32(XI_PTR(unsigned char *, esi) + (20))));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    }
E_1030538b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
