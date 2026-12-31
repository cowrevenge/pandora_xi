/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshPointsNew_10299e60.h"
#include "SqBounds_ComputeBounds_1028da40.h"
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqshBuild_Read_10299d80.h"
#include "SqshPoints_Create_102acb80.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqshPointsNew(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10299e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299e7b;
    case 0x10299e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299e89;
    case 0x10299e96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299e96;
    case 0x10299e9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10299e9f;
    case 0x10299ea7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299ea7;
    case 0x10299eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299ead;
    case 0x10299eb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299eb7;
    case 0x10299ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299ec0;
    case 0x10299eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299ecc;
    case 0x10299ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299ed3;
    case 0x10299ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299ed7;
    case 0x10299eebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10299eeb;
    default: break;
    }
E_10299e60:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    t2 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (SqScriptRead_ReadBlock((uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, t2, t1, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebx = t1;
E_10299e7b:
    if (arg_0x8 == 1u)
    {
        edi = eax;
        eax = arg_0x8;
        goto L_10299e9f;
    }
    eax = arg_0x8;
E_10299e89:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc26cu));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x10u;
    sq_debug_printf(0x103bc26cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299e96:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_10299e9f: ;
E_10299e9f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = (SqshPoints_Create((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = edi + 0x50u;
E_10299ea7:
    if (eax != 0u)
    {
        esi = eax;
        goto L_10299ec0;
    }
E_10299ead:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc238u));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x8u;
    sq_debug_printf(0x103bc238u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_10299eb7:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return 0u;
L_10299ec0: ;
E_10299ec0:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t9 = SqshBuild_Read(0u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebx, edx, esi, in_ebp, ebx, edi, esi, (pnx_esp - 0x10u), edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10299ecc:
    if (eax != 0u) goto L_10299ed7;
E_10299ed3:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return eax;
L_10299ed7: ;
E_10299ed7:
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(eax));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi + 0x14u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    (SqBounds_ComputeBounds(esi + 0x14u, t12, t11, ebx, edi, esi, 0u, (pnx_esp - 0x10u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
E_10299eeb:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return esi;
    return eax;
}
