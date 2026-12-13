/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007efb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_seacom_1007efb0.h"
#include "Arg_StripQuotes_10076a70.h"
#include "YkWndBazarMessage_Clear_c_101ddb30.h"
#include "fn_103128b2_103128b2.h"

uint32_t cmd_seacom(uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (fn_103128b2(t1), 0u);
    t4 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    YkWndBazarMessage_Clear_c(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), 0x103d3c84u, loc_4, (XI_GLOBAL(uint32_t, 0x10663484u)), edx, &pnx_callee_edx);
    t5 = machine_edx;
    *out_edx = t5;
    return arg3;
L_1007effc: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u))) + (8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
    t7 = (XI_GLOBAL(uint32_t, 0x103551e4u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t8 = Arg_StripQuotes(t6, 0u, 0u);
    t9 = machine_edx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    YkWndBazarMessage_Clear_c(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663484u))), t8, loc_4, (XI_GLOBAL(uint32_t, 0x10663484u)), edx, &pnx_callee_edx);
    t10 = machine_edx;
    *out_edx = t10;
    return arg3;
    return eax;
}
