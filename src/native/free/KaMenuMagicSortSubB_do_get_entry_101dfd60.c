/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dfd60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubB_do_get_entry_101dfd60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"
#include "CTkMenuResource_get_entry_101c8020.h"
#include "fn_10312031_10312031.h"

uint32_t KaMenuMagicSortSubB_do_get_entry(uint32_t pnx_entry, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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

    if (arg1 != 1u)
    {
        edx = in_edx;
        esi = in_esi;
    }
    else
    {
    E_101dfd73: ;
        if (arg5 == 0u)
        {
            edx = in_edx;
            esi = in_esi;
        }
        else
        {
    E_101dfd7e: ;
            xi_st32(pnx_sp0 + (-132), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(arg5 - 0x200u));
            *out_eax = arg5 - 0x200u;
            t1 = (XI_GLOBAL(uint32_t, 0x106631e8u));
            t2 = (XI_GLOBAL(uint32_t, 0x10667a74u));
            { pnx_callee_eax = (*out_eax); *out_edx = t2; t3 = (CTkMenuResource_get_entry(t1, arg5 - 0x200u, reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x8cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t4 = (*out_ecx);
            if (t3 == 0u)
            {
                ecx = t4;
                esi = arg5 * 0x64u + t2;
    E_101dfdac: ;
                eax = 0u;
            }
            else
            {
                eax = t3;
                esi = arg5 * 0x64u + t2;
    E_101dfda3: ;
                t5 = xi_ld8(XI_PTR(unsigned char *, eax + 1u));
                eax = t5;
                ecx = t5;
            }
    E_101dfdae: ;
            xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
            t6 = xi_ld16(XI_PTR(unsigned char *, esi + 0xau));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t6));
            t7 = xi_ld16(XI_PTR(unsigned char *, esi + 0x2eu));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x55u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0xau));
            *out_eax = t7;
            *out_edx = t6;
            t8 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x55u, (*out_edx), (pnx_sp0_src - 0x9cu), 0xau, 0x55u, &pnx_callee_eax, out_ecx, out_edx);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-148), (uint32_t)(t8));
            xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            { xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); xi_st32(pnx_sp0 + (-136), (uint32_t)(xi_ld32(pnx_sp0 + (-136)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), t8, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x9cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
            xi_st32(pnx_sp0 + (-156), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(arg2 + 0xcu));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
            { xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128)))); xi_st32(pnx_sp0 + (-148), (uint32_t)(xi_ld32(pnx_sp0 + (-148)))); xi_st32(pnx_sp0 + (-144), (uint32_t)(xi_ld32(pnx_sp0 + (-144)))); xi_st32(pnx_sp0 + (-140), (uint32_t)(xi_ld32(pnx_sp0 + (-140)))); xi_st32(pnx_sp0 + (-136), (uint32_t)(xi_ld32(pnx_sp0 + (-136)))); xi_st32(pnx_sp0 + (-132), (uint32_t)(xi_ld32(pnx_sp0 + (-132)))); pnx_callee_eax = (*out_eax); (mojishadow(arg2 + 0xcu, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0x80808080u, (pnx_sp0_src - 0xb0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t10 = (*out_edx);
            edx = t10;
            esi = xi_ld32(pnx_sp0 + (-132));
        }
    }
    E_101dfdfc: ;
    *out_esi = esi;
    *out_edx = edx;
    return 1u;
}
