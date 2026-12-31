/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007efb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_seacom_1007efb0.h"
#include "Arg_StripQuotes_10076a70.h"
#include "YkWndBazarMessage_Clear_c_101ddb30.h"
#include "fn_103128b2_103128b2.h"

uint32_t cmd_seacom(uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d490u)) >= 2) goto L_1007efc0;
    return -arg3;
L_1007efc0: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103551e0u));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x103551e0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (fn_103128b2(t1, (pnx_esp - 0x8u), &pnx_callee_ecx), 0u);
    t4 = (*out_edx);
    if ((int32_t)(t3 - 1u) >= 0)
    {
        eax = t3 - 1u;
        edx = t4;
        goto L_1007efdb;
    }
    edx = t4;
    *out_edx = edx;
    return -arg3;
L_1007efdb: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d490u)) >= 3)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1047d490u));
        loc_4 = eax;
        goto L_1007effc;
    }
    loc_4 = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    YkWndBazarMessage_Clear_c(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), 0x103d3c84u, loc_4, (pnx_esp - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return arg3;
L_1007effc: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
    t7 = (XI_GLOBAL(uint32_t, 0x103551e4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t8 = Arg_StripQuotes(t6, 0u, 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x4u;
    YkWndBazarMessage_Clear_c(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), t8, loc_4, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return arg3;
    return eax;
}
