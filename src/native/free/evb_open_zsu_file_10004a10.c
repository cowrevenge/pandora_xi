/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_open_zsu_file_10004a10.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "fn_103122d6_103122d6.h"

uint32_t evb_open_zsu_file(uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x11cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10455afcu)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455afcu)) - 1u;
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1034f7ecu));
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x120u);
        t1 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f7ecu, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x114u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        pnx_esp = pnx_sp0_src - 0xfcu;
        t3 = (evb_build_record_dir_path((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), (pnx_sp0_src - 0x118u)), 0u);
        t4 = (*out_ecx);
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1034f7fcu));
        xi_st32(pnx_sp0 + (-284), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
        *out_ecx = t4;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-260));
        pnx_esp = pnx_sp0_src - 0x110u;
        t5 = (fn_1031201e((uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f7fcu, (pnx_sp0_src - 0x120u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        if (t5 == 0u)
        {
            eax = t5;
            edx = t7;
        }
        else
        {
            ecx = t6;
            edx = t7;
            esi = t5;
            xi_st32(pnx_sp0 + (-268), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-272), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-276), (uint32_t)(0x40e38u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-280), (uint32_t)((XI_GLOBAL(uint32_t, 0x104dfd98u))));
            *out_ecx = ecx;
            t8 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            pnx_esp = pnx_sp0_src - 0x108u;
            *out_eax = (fn_103122d6(t8, 0x40e38u, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x11cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
            pnx_esp = pnx_sp0_src - 0x100u;
            t11 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t10, (pnx_sp0_src - 0x120u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
