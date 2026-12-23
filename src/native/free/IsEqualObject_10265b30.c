/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsEqualObject_10265b30.h"

uint32_t IsEqualObject(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x10265b3du: eax = in_eax; ecx = (*out_ecx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265b3d;
    case 0x10265b46u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10265b46;
    case 0x10265b55u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10265b55;
    case 0x10265b64u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10265b64;
    case 0x10265b6eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10265b6e;
    case 0x10265b78u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10265b78;
    default: break;
    }
E_10265b30:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg_0x4 != arg_0x8)
    {
        eax = arg_0x4;
        esi = arg_0x8;
        goto L_10265b46;
    }
E_10265b3d:
    *out_esi = in_esi;
    return 1u;
L_10265b46: ;
E_10265b46:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a128u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x1034a128u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    t1 = (*out_edx);
    edx = t1;
E_10265b55:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a128u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))), (uint32_t)(uintptr_t)(esi), 0x1034a128u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    t2 = (*out_ecx);
    ecx = t2;
E_10265b64:
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t3));
    t5 = (*out_edx);
    edx = t5;
E_10265b6e:
    t6 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6));
E_10265b78:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = arg_0x4;
    return arg_0x4 == arg_0x8;
    return eax;
}
