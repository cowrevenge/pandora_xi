/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_build_title_text_101fe9a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"
#include "operator_delete_10311bf0.h"

void YkWndTrackMenu_build_title_text(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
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
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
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
    case 0x101fe9deu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9de;
    case 0x101fe9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9ec;
    case 0x101fe9f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9f5;
    case 0x101fe9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9f7;
    case 0x101fe9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fe9fa;
    case 0x101fea1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fea1e;
    case 0x101fea2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101fea2e;
    default: break;
    }
E_101fe9a0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t1 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, 0x96u);
    t2 = (*out_edx);
    t3 = (XI_GLOBAL(uint32_t, 0x1057847cu));
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = (TargetMenu_SetText(XI_CAST(unsigned char *, t3), t1, 2u, eax, t2, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x54u);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t7));
    t9 = xi_ld32(self + (20));
    xi_st8(self + (17), (uint8_t)(0xffu));
    if (t9 != 0u)
    {
        eax = t9;
        edx = t8;
    }
    else
    {
        eax = t9;
        edx = t8;
E_101fe9de:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t10 = Allocator_Generic(0x68u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_edx);
        if (t10 == 0u)
        {
            edx = t11;
E_101fe9f5:
            eax = 0u;
        }
        else
        {
            eax = t10;
            edx = t11;
E_101fe9ec:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t12 = (YkCommon_Init(eax, in_ebp, in_ebx, in_edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
        }
E_101fe9f7:
        xi_st32(self + (20), (uint32_t)(eax));
    }
E_101fe9fa:
    *out_eax = eax;
    *out_edx = edx;
    t14 = xi_ld32(self + (20));
    pnx_esp = pnx_sp0_src - 0x4u;
    t15 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, t14), 0xau, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0xau, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = Scene_GetTableValue(0x26u, t17, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = xi_ld32(self + (20));
    *out_eax = file_read_whole_now(0u, XI_CAST(unsigned char *, t20), t18, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t18, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = t22;
    }
    else
    {
        eax = xi_ld32(self + (12));
        ecx = t21;
        edx = t22;
E_101fea1e:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t23 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t24 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t23;
        edx = t24;
    }
E_101fea2e:
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
