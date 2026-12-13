/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_100c3300_100c3300.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelMess_XiAtelMess_set_line_100c3060.h"
#include "XiAtelMess_fn_100c3020_100c3020.h"
#include "XiAtelMess_fn_100c3030_100c3030.h"
#include "XiAtelMess_list_append_100c3260.h"
#include "spell_id_is_valid_10086fc0.h"

void XiAtelMess_fn_100c3300(struct XiAtelMess *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0x8;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t2 = (XiAtelMess_fn_100c3020(XI_CAST(uint32_t *, t1), in_eax, &pnx_callee_eax), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (spell_id_is_valid((uint16_t)t2, (uint16_t)t2, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    if ((uint8_t)t5 != 1u)
    {
        eax = t5;
        edx = t6;
        esi = t1;
        t9 = (XI_GLOBAL(uint32_t, 0x10485f7au));
        arg_0x8 = (uint32_t)((uint16_t)t9);
        eax = (eax & 0xffff0000u) | t9;
        ebx = arg_0x8;
    }
    else
    {
        eax = t5;
        edx = t6;
        esi = t1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t7 = (XiAtelMess_fn_100c3020(XI_CAST(uint32_t *, esi), eax, &pnx_callee_eax), 0u);
        t8 = machine_edx;
        eax = t7;
        edx = t8;
        ebx = t7;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t10 = (XiAtelMess_fn_100c3030(XI_CAST(uint32_t *, esi), eax, &pnx_callee_eax), 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    *out_ecx = t11;
    *out_edx = t12;
    t13 = (spell_id_is_valid((uint16_t)t10, (uint16_t)t10, &pnx_callee_eax), 0u);
    t14 = in_ecx;
    t15 = machine_edx;
    if ((uint8_t)t13 != 1u)
    {
        ecx = t14;
        edx = t15;
        t19 = (XI_GLOBAL(uint32_t, 0x10485f7au));
        arg_0x8 = (uint32_t)((uint16_t)t19);
        ecx = (ecx & 0xffff0000u) | t19;
        edi = arg_0x8;
    }
    else
    {
        eax = t13;
        edx = t15;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t16 = (XiAtelMess_fn_100c3030(XI_CAST(uint32_t *, esi), eax, &pnx_callee_eax), 0u);
        t17 = in_ecx;
        t18 = machine_edx;
        ecx = t17;
        edx = t18;
        edi = t16;
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    t20 = Allocator_Generic(0x64u, machine_eax, edx, &pnx_callee_edx);
    t21 = machine_edx;
    if (t20 == 0u)
    {
        edx = t21;
        goto L_100c33b1;
    }
    eax = t20;
    *out_esi = esi;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t22 = (XiAtelMess_XiAtelMess_set_line(eax, arg1, esi, XI_CAST(uint32_t *, arg3), arg4, arg5, edi, ebx, arg6, &pnx_callee_eax), 0u);
    t23 = machine_edx;
    *out_edx = t23;
    t24 = (XiAtelMess_list_append(XI_PTRP(unsigned char *, self), t22, &pnx_callee_edx), 0u);
    t25 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t25;
    return;
L_100c33b1: ;
    *out_eax = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t26 = (XiAtelMess_list_append(XI_PTRP(unsigned char *, self), 0u, &pnx_callee_edx), 0u);
    t27 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t27;
    return;
}
