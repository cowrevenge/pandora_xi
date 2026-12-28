/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225960.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbility_load_list_file_10225960.h"
#include "Allocator_Generic_10311bfb.h"
#include "KaMenuAbility_category_is_loaded_10225340.h"
#include "KaMenuAbility_set_list_count_and_cursor_102256f0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "YkCommon_Init_101c8260.h"
#include "file_buffer_alloc_and_read_101c8290.h"
#include "file_read_whole_now_101c8380.h"
#include "operator_delete_10311bf0.h"

void KaMenuAbility_load_list_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x1022596au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022596a;
    case 0x10225973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225973;
    case 0x1022598au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022598a;
    case 0x10225998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225998;
    case 0x102259a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259a1;
    case 0x102259a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259a3;
    case 0x102259a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259a6;
    case 0x102259f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259f1;
    case 0x10225a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225a12;
    default: break;
    }
E_10225960:
    if (xi_ld32(self + (100)) == 0u)
    {
        eax = xi_ld32(self + (100));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (100));
E_1022596a:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_10225973:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = Allocator_Generic(0x1000u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(self + (100), (uint32_t)(t4));
    if (xi_ld32(self + (104)) != 0u)
    {
        eax = xi_ld32(self + (104));
        edx = t6;
    }
    else
    {
        eax = xi_ld32(self + (104));
        ecx = t5;
        edx = t6;
E_1022598a:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t7 = Allocator_Generic(0x68u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t8;
E_102259a1:
            eax = 0u;
        }
        else
        {
            eax = t7;
            edx = t8;
E_10225998:
            *out_eax = eax;
            *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
            t9 = (YkCommon_Init(eax, in_ebp, in_ebx, in_edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
E_102259a3:
        xi_st32(self + (104), (uint32_t)(eax));
    }
E_102259a6:
    *out_eax = eax;
    *out_edx = edx;
    t11 = xi_ld32(self + (104));
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, t11), 0x20u, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), 0x20u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = Scene_GetTableValue(0x23u, t14, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    file_read_whole_now(0u, XI_CAST(unsigned char *, xi_ld32(self + (104))), t15, in_ebx, in_edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), t15, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    t18 = xi_ld32(self + (100));
    *out_eax = t18;
    *out_edx = t17;
    t19 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t20 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t19), 0x60u, t18, 0x1000u, 0u, in_esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    xi_st32(self + (108), (uint32_t)(0u));
    xi_st32(self + (112), (uint32_t)(0u));
    if ((uint8_t)arg1 == 0u)
    {
        eax = (t20 & 0xffffff00u) | (uint8_t)arg1;
        ecx = t21;
        edx = t22;
    }
    else
    {
        eax = (t20 & 0xffffff00u) | (uint8_t)arg1;
        edx = t22;
E_102259f1:
        XI_GLOBAL(uint8_t, 0x1066716eu) = (uint8_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10666eacu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10666eb0u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10666eb4u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x10666eb8u) = (uint32_t)(0u);
;
        ecx = 0u;
    }
E_10225a12:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = (KaMenuAbility_category_is_loaded((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = xi_ld16(XI_PTR(unsigned char *, 0x10666eacu + (XI_GLOBAL(uint8_t, 0x1066716eu)) * 2u));
    (KaMenuAbility_set_list_count_and_cursor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t24, (uint8_t)t23, in_ebp, in_ebx, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    *out_esi = in_esi;
    return;
}
