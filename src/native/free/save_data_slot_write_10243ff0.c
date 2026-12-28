/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10243ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "save_data_slot_write_10243ff0.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"
#include "save_data_slot_compress_102447e0.h"
#include "save_data_slot_write_step_pol_viewer_api_slot_740_10244990.h"
#include "xiGetTime_100dbe10.h"

uint32_t save_data_slot_write(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x230u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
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
    case 0x1024403eu: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebx = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-540)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_1024403e;
    case 0x10244047u: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebx = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-540)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_10244047;
    case 0x1024405eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebx = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-540)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_1024405e;
    case 0x1024406au: ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-548)); in_esi = xi_ld32(pnx_sp0 + (-544)); in_ebx = xi_ld32(pnx_sp0 + (-540)); *out_ebx = xi_ld32(pnx_sp0 + (-540)); *out_edi = xi_ld32(pnx_sp0 + (-548)); *out_esi = xi_ld32(pnx_sp0 + (-544)); goto E_1024406a;
    case 0x10244089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_10244089;
    case 0x102440a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440a0;
    case 0x102440aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440aa;
    case 0x102440adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440ad;
    case 0x102440bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440bb;
    case 0x102440c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440c8;
    case 0x102440d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440d0;
    case 0x102440d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_102440d9;
    default: break;
    }
E_10243ff0:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x1033cb7cu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
    t1 = (uint32_t)(uintptr_t)(xiGetTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-516), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    xi_st8(pnx_sp0 + (-512), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-256), (uint8_t)(0u));
    if (arg2 != 0u)
    {
        edx = t3;
        goto L_1024406a;
    }
    ecx = t2;
    edx = t3;
E_1024403e:
    if ((uint8_t)arg3 == 0u) goto L_1024405e;
E_10244047:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    *out_ebx = 0u;
    *out_eax = arg2;
    *out_ecx = arg4;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-536));
    pnx_esp = pnx_sp0_src - 0x218u;
    t4 = pnx_gcall_at(pnx_esp, 0x10244b60u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
L_102440ad: ;
E_102440ad:
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x1033cb7cu));
    if (xi_ld32(pnx_sp0 + (-524)) == 0u)
    {
        edi = eax;
    }
    else
    {
        edi = eax;
        eax = xi_ld32(pnx_sp0 + (-524));
E_102440bb:
        xi_st32(pnx_sp0 + (-552), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
        *out_eax = pnx_gcall_at(pnx_esp, 0x1002c8b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
        ecx = t19;
        edx = t20;
    }
E_102440c8:
    if (xi_ld32(pnx_sp0 + (-520)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-520));
E_102440d0:
        xi_st32(pnx_sp0 + (-552), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
        *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    }
E_102440d9:
    *out_ebx = xi_ld32(pnx_sp0 + (-540));
    *out_esi = xi_ld32(pnx_sp0 + (-544));
    *out_edi = xi_ld32(pnx_sp0 + (-548));
    return edi;
L_1024405e: ;
E_1024405e:
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-536));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x224u);
    t7 = save_data_slot_write_step_pol_viewer_api_slot_740(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-536)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
L_102440aa: ;
E_102440aa:
    goto L_102440ad;
L_1024406a: ;
E_1024406a:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(arg2 - 1u));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x10388378u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ebx = 0u;
    *out_eax = arg2 - 1u;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x21cu;
    t10 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x10388378u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)arg3 == 0u)
    {
        eax = (t10 & 0xffffff00u) | (uint8_t)arg3;
        edx = t12;
        goto L_102440a0;
    }
    ecx = t11;
E_10244089:
    xi_st32(pnx_sp0 + (-552), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-536));
    *out_ecx = ecx;
    *out_edx = arg4;
    pnx_esp = pnx_sp0_src - 0x220u;
    t13 = save_data_slot_compress((uint32_t)(pnx_sp0_src + (uint32_t)(-536)), arg4, xi_ld32(pnx_sp0 + (-548)), 0u, edi, edx, 0u, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_102440ad;
L_102440a0: ;
E_102440a0:
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-536));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x21cu;
    t16 = pnx_gcall_at(pnx_esp, 0x10244140u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-548))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-544))));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
    goto L_102440aa;
    return eax;
}
