/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dfd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubB_do_get_entry_101dfd60.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "fn_10312031_10312031.h"

uint32_t KaMenuMagicSortSubB_do_get_entry(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xacu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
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
    case 0x101dfd73u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_101dfd73;
    case 0x101dfd7eu: ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; goto E_101dfd7e;
    case 0x101dfda3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dfda3;
    case 0x101dfdacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dfdac;
    case 0x101dfdaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dfdae;
    case 0x101dfdfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_101dfdfc;
    default: break;
    }
E_101dfd60:
    if (arg1 != 1u)
    {
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
E_101dfd73:
        if (arg5 == 0u)
        {
            edx = in_edx;
            esi = in_esi;
        }
        else
        {
E_101dfd7e:
            xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(arg5 - 0x200u));
            *out_eax = arg5 - 0x200u;
            t1 = (XI_GLOBAL(uint32_t, 0x106631e8u));
            t2 = (XI_GLOBAL(uint32_t, 0x10667a74u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x84u);
            t3 = (CTkMenuResource_get_entry(t1, arg5 - 0x200u, in_ebp, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t4 = (*out_ecx);
            if (t3 == 0u)
            {
                ecx = t4;
                esi = arg5 * 0x64u + t2;
E_101dfdac:
                eax = 0u;
            }
            else
            {
                eax = t3;
                esi = arg5 * 0x64u + t2;
E_101dfda3:
                t5 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                eax = t5;
                ecx = t5;
            }
E_101dfdae:
            xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
            t6 = xi_ld16(XI_PTR(unsigned char *, esi) + (10));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
            t7 = xi_ld16(XI_PTR(unsigned char *, esi) + (46));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x55u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
            *out_eax = t7;
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x90u;
            t8 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x55u);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x84u);
            fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t8, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2 + 0xcu));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            pnx_esp = pnx_sp0_src - 0x80u;
            pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(arg2 + 0xcu), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), 0u, 0x80808080u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))));
            t10 = (*out_edx);
            edx = t10;
            esi = xi_ld32(pnx_sp0 + (-132));
        }
    }
E_101dfdfc:
    *out_esi = esi;
    *out_edx = edx;
    return 1u;
    return eax;
}
