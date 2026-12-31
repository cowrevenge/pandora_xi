/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10004970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "evb_open_recs_file_10004970.h"
#include "evb_build_record_dir_path_10004dd0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "fn_103122d6_103122d6.h"

uint32_t evb_open_recs_file(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x13cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    if ((XI_GLOBAL(uint32_t, 0x10455afcu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
        edx = in_edx;
        goto L_10004a05;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10455afcu));
    if (eax == 1u) goto L_10004992;
    eax = eax - 1u;
    return eax & 0xffffff00u;
L_10004992: ;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1034f824u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-260))));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x140u);
    t1 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-260)), 0x1034f824u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x114u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
        xi_st32(pnx_sp0 + (-280), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x108u;
        *out_eax = (fn_103122d6(arg1, 0x40e38u, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x11cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-284), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1cu));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(arg2));
        *out_ecx = arg2;
        pnx_esp = pnx_sp0_src - 0x100u;
        *out_eax = (fn_103122d6(arg2, 0x1cu, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x12cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t9 = (*out_ecx);
        xi_st32(pnx_sp0 + (-300), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x70u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(arg3));
        *out_ecx = t9;
        pnx_esp = pnx_sp0_src - 0x110u;
        *out_eax = (fn_103122d6(arg3, 0x70u, 1u, esi, 0u, 0u, esi, (pnx_sp0_src - 0x13cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-316), (uint32_t)(esi));
        pnx_esp = pnx_sp0_src - 0x120u;
        t12 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t11, (pnx_sp0_src - 0x140u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
L_10004a05: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
