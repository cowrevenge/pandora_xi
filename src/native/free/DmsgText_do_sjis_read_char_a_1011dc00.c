/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dc00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_sjis_read_char_a_1011dc00.h"
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"
#include "sjis_read_char_1011daa0.h"

void DmsgText_do_sjis_read_char_a(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-12), xi_ld32(pnx_sp0 + (0)));
    sjis_read_char(XI_CAST(unsigned char *, t1), t1, (uint32_t)(uintptr_t)(pnx_sp0 + (8)), t1, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint16_t)arg_0x8 < 0x61u)
    {
        eax = arg_0x8;
        ecx = t2;
        edx = t3;
        goto L_1011dc30;
    }
    eax = arg_0x8;
    ecx = t2;
    edx = t3;
    if ((uint16_t)eax > 0x7au) goto L_1011dc30;
    arg_0x8 = (uint32_t)(eax + 0xffe0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dc30: ;
    if ((uint16_t)eax < 0x85bfu) goto L_1011dc4a;
    if ((uint16_t)eax > 0x85d5u) goto L_1011dc4a;
    arg_0x8 = (uint32_t)(eax + 0xffe0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dc4a: ;
    if ((uint16_t)eax < 0x85d7u) goto L_1011dc64;
    if ((uint16_t)eax > 0x85ddu) goto L_1011dc64;
    arg_0x8 = (uint32_t)(eax + 0xffe0u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dc64: ;
    if ((uint16_t)eax != 0x855cu) goto L_1011dc78;
    arg_0x8 = (uint32_t)(0x854cu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dc78: ;
    if ((uint16_t)eax != 0x855au) goto L_1011dc8c;
    arg_0x8 = (uint32_t)(0x854au);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dc8c: ;
    if ((uint16_t)eax != 0x855eu) goto L_1011dca0;
    arg_0x8 = (uint32_t)(0x854eu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dca0: ;
    if ((uint16_t)eax == 0x85deu)
    {
        eax = 0x855fu;
    }
    arg_0x8 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
