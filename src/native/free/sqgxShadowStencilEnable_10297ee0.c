/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShadowStencilEnable_10297ee0.h"
#include "sqgxZMask_10282490.h"

void sqgxShadowStencilEnable(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_esi = 0u;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    case 0x10297efau: ecx = (*out_ecx); edx = (*out_edx); goto E_10297efa;
    case 0x10297f0au: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f0a;
    case 0x10297f1cu: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f1c;
    case 0x10297f2eu: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f2e;
    case 0x10297f40u: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f40;
    case 0x10297f52u: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f52;
    case 0x10297f64u: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f64;
    case 0x10297f76u: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f76;
    case 0x10297f88u: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f88;
    case 0x10297f89u: ecx = (*out_ecx); in_edx = (*out_edx); goto E_10297f89;
    case 0x10297f8eu: ecx = (*out_ecx); edx = (*out_edx); goto E_10297f8e;
    case 0x10297fa3u: ecx = (*out_ecx); edx = (*out_edx); goto E_10297fa3;
    default: break;
    }
E_10297ee0:
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_st32(XI_PTR(unsigned char *, t1) + (292), (uint32_t)(arg1));
    if (arg1 == 0u)
    {
        ecx = t1;
        goto L_10297f89;
    }
    ecx = t1;
E_10297efa:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x34u);
    t3 = (*out_edx);
    edx = t3;
E_10297f0a:
    t4 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x38u, 5u);
    t5 = (*out_ecx);
    ecx = t5;
E_10297f1c:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x36u, 1u);
    t7 = (*out_edx);
    edx = t7;
E_10297f2e:
    t8 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x35u, 1u);
    t9 = (*out_ecx);
    ecx = t9;
E_10297f40:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x39u, 1u);
    t11 = (*out_edx);
    edx = t11;
E_10297f52:
    t12 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x3au, 0xffffffffu);
    t13 = (*out_ecx);
    ecx = t13;
E_10297f64:
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x3bu, 0xffffffffu);
    t15 = (*out_edx);
    edx = t15;
E_10297f76:
    pnx_esp = pnx_sp0_src - 0x0u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x37u, 1u, 1u);
E_10297f88:
    return;
L_10297f89: ;
E_10297f89:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (sqgxZMask(0u, XI_CAST(unsigned char *, in_edx), ecx, in_eax, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_esi), 0u);
    t16 = (*out_ecx);
    ecx = t16;
E_10297f8e:
    pnx_esp = pnx_sp0_src - 0x0u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x34u, 0u);
E_10297fa3:
    return;
}
