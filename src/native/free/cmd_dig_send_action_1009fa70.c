/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009fa70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_dig_send_action_1009fa70.h"
#include "CalcMove_fn_10095680_10095680.h"
#include "CalcMove_fn_100956a0_100956a0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "send_0x01A_action_wrapper_100780a0.h"

void cmd_dig_send_action(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_edx = in_edx;
    t1 = menu_fulllog_fn_101cc4f0();
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = CalcMove_fn_10095680(XI_CAST(struct CalcMove *, eax), 0xffu);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    if ((uint8_t)eax != 0u) goto L_1009fa97;
    *out_eax = eax;
    *out_edx = edx;
    t6 = CalcMove_fn_100956a0(XI_CAST(struct CalcMove *, ecx), 0xffu);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    if ((uint8_t)eax != 0u) goto L_1009fa97;
    { *out_eax = 0xffffffffu; return; }
L_1009fa97: ;
    *out_eax = eax;
    t9 = gcZoneCharID(out_edx);
    eax = t9;
    t10 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t11 = (send_0x01A_action_wrapper(xi_ld32(XI_PTR(unsigned char *, eax)), t10, 0x11u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    eax = t11;
    { *out_eax = eax; return; }
}
