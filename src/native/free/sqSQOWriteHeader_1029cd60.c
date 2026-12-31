/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029cd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqSQOWriteHeader_1029cd60.h"
#include "sqIOWrite_10292200.h"
#include "sqSQOWrite_1029ce60.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqSQOWriteHeader(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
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
    case 0x1029cd73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1029cd73;
    case 0x1029cd78u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1029cd78;
    case 0x1029cd95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029cd95;
    case 0x1029cdbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029cdbb;
    case 0x1029cdcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029cdcb;
    case 0x1029cdd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029cdd3;
    case 0x1029cdeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029cdea;
    case 0x1029ce10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029ce10;
    case 0x1029ce27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029ce27;
    case 0x1029ce4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1029ce4d;
    default: break;
    }
E_1029cd60:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint8_t, 0x109a2828u));
    t2 = arg_0x4;
    xi_st8(pnx_sp0 + (-1), (uint8_t)((uint8_t)t1));
    if (t2 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        esi = t2;
        goto L_1029cd78;
    }
    eax = (in_eax & 0xffffff00u) | t1;
E_1029cd73:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
L_1029cd78: ;
E_1029cd78:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    XI_GLOBAL(uint8_t, 0x109a2828u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x109f8268u) = (uint8_t)(0u);
;
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = sqSQOWrite(XI_CAST(unsigned char *, (*out_ecx)), esi, 1u, in_df, in_ebp, in_ebx, in_edi, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t5;
        goto L_1029cdbb;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_1029cd95:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xe5u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc7fcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc83cu));
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = sq_debug_printf(0x103bc83cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return t9 & 0xffffff00u;
L_1029cdbb: ;
E_1029cdbb:
    t10 = xi_ld8(pnx_sp0 + (-1));
    arg_0x4 = (uint32_t)(0u);
    if ((uint8_t)t10 == 0u)
    {
        eax = (eax & 0xffffff00u) | t10;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t10;
E_1029cdcb:
        arg_0x4 = (uint32_t)(1u);
    }
E_1029cdd3:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t11 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, 1u, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 1u)
    {
        eax = t11;
        ecx = t12;
        goto L_1029ce10;
    }
    eax = t11;
    ecx = t12;
    edx = t13;
E_1029cdea:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xedu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc7fcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc828u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = sq_debug_printf(0x103bc828u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return t17 & 0xffffff00u;
L_1029ce10: ;
E_1029ce10:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t18 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 == 1u)
    {
        eax = t18;
        goto L_1029ce4d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1029ce27:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeeu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc7fcu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t21 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103bc828u));
    pnx_esp = pnx_sp0_src - 0x10u;
    t24 = sq_debug_printf(0x103bc828u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return t24 & 0xffffff00u;
L_1029ce4d: ;
E_1029ce4d:
    t25 = xi_ld8(pnx_sp0 + (-1));
    t26 = xi_ld32(pnx_sp0 + (-8));
    XI_GLOBAL(uint8_t, 0x109a2828u) = (uint8_t)((uint8_t)t25);
;
    *out_esi = t26;
    return ((eax | t25) & 0xffffff00u) | (uint8_t)(t25 | 0xffu);
    return eax;
}
