/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuEvitem_global_state_routine_a_10229f80.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "menu_button_rect_get_10117020.h"

uint32_t KaMenuEvitem_global_state_routine_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x70u);
    (KaBuffEntry_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), arg2, arg4, (pnx_sp0_src - 0x50u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    t3 = xi_ld16(XI_PTR(unsigned char *, 0x103862ccu + arg3 * 8u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xcu));
    *out_eax = t3;
    *out_edx = t2;
    t4 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, (uint32_t)(uintptr_t)(t3));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x44u;
        t6 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-44))), eax, 0u, 0u, 0u, 0u, in_edi, edx, (pnx_esp - 0x14u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    if ((int32_t)arg3 >= 0)
    {
        if ((int32_t)arg3 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
        {
            eax = arg1;
        }
        else
        {
            if (arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u)
            {
                eax = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
            }
            else
            {
                eax = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                t8 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
                xi_st32(pnx_sp0 + (-23), (uint32_t)(0u));
                t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (-19), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-15), (uint32_t)(0u));
                xi_st8(pnx_sp0 + (-24), (uint8_t)((uint8_t)t8));
                xi_st32(pnx_sp0 + (-11), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
                xi_st32(pnx_sp0 + (-7), (uint32_t)(0u));
                xi_st16(pnx_sp0 + (-3), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-52), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-50), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-48), (uint16_t)(0u));
                xi_st16(pnx_sp0 + (-46), (uint16_t)(0u));
                xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
                *out_edx = 0u;
                pnx_esp = pnx_sp0_src - 0x44u;
                t10 = menu_button_rect_get(XI_CAST(unsigned char *, arg2), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_edx));
                t11 = (*out_edx);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t9));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10352ff0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                *out_ebx = arg4;
                pnx_esp = pnx_sp0_src - 0x44u;
                fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x10352ff0u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x54u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f800000u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                t12 = xi_ld32(pnx_sp0 + (-50)) + 3u;
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t12));
                t13 = xi_ld32(pnx_sp0 + (-52)) + 0x136u;
                xi_st32(pnx_sp0 + (-108), (uint32_t)(t13));
                *out_eax = t12;
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
                pnx_esp = pnx_sp0_src - 0x3cu;
                t14 = draw_string_right(0u, XI_CAST(unsigned char *, t13), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), arg4, 1u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x70u), t13, t12, arg4, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x50u;
    t16 = (KaBuffEntry_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t17;
    return t16;
}
