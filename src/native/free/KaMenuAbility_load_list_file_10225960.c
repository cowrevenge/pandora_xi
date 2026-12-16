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

void KaMenuAbility_load_list_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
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
    case 0x1022596au: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022596a;
    case 0x10225973u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225973;
    case 0x1022598au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022598a;
    case 0x10225998u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225998;
    case 0x102259a1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259a1;
    case 0x102259a3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259a3;
    case 0x102259a6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259a6;
    case 0x102259f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102259f1;
    case 0x10225a12u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10225a12;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax, in_eax);
        t2 = in_ecx;
        t3 = machine_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_10225973:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = Allocator_Generic(0x1000u, in_eax, edx, &pnx_callee_edx);
    t5 = in_ecx;
    t6 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = Allocator_Generic(0x68u, in_eax, edx, &pnx_callee_edx);
        t8 = machine_edx;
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = (YkCommon_Init(eax, eax, 0u, 0u, eax, 0u, edx, 0u, &pnx_callee_eax), 0u);
            t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t12 = (file_buffer_alloc_and_read(0u, XI_CAST(unsigned char *, t11), 0x20u, in_ebp, in_ebx, t11, in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    t13 = in_ecx;
    t14 = machine_edx;
    t15 = Scene_GetTableValue(0x23u, t14, t14, &pnx_callee_edx);
    t16 = machine_edx;
    *out_edx = t16;
    file_read_whole_now(0u, XI_CAST(unsigned char *, xi_ld32(self + (104))), t15, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (104))), in_edi, edx, in_esi, in_ebx, edx, in_esi, t15, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t17 = machine_edx;
    t18 = xi_ld32(self + (100));
    *out_eax = t18;
    *out_edx = t17;
    t19 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    t20 = TextInputFiles_ForwardOrExit(0u, XI_CAST(unsigned char *, t19), 0x60u, t18, 0x1000u, 0u, eax, t19, edx, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
    t21 = in_ecx;
    t22 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t23 = (KaMenuAbility_category_is_loaded(eax, ecx, edx, &pnx_callee_eax), 0u);
    t24 = xi_ld16(XI_PTR(unsigned char *, 0x10666eacu + (XI_GLOBAL(uint8_t, 0x1066716eu)) * 2u));
    (KaMenuAbility_set_list_count_and_cursor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t24, (uint8_t)t23, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)(self), in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    *out_esi = in_esi;
    return;
}
