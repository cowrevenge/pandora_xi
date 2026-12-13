/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011dcc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_do_sjis_read_char_1011dcc0.h"
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"
#include "sjis_read_char_1011daa0.h"

void DmsgText_do_sjis_read_char(uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, uint32_t *out_edx)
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
    if ((uint16_t)arg_0x8 < 0x41u)
    {
        eax = arg_0x8;
        ecx = t2;
        edx = t3;
        goto L_1011dcee;
    }
    eax = arg_0x8;
    ecx = t2;
    edx = t3;
    if ((uint16_t)eax > 0x5au) goto L_1011dcee;
    arg_0x8 = (uint32_t)(eax + 0x20u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dcee: ;
    if ((uint16_t)eax < 0x859fu) goto L_1011dd06;
    if ((uint16_t)eax > 0x85b5u) goto L_1011dd06;
    arg_0x8 = (uint32_t)(eax + 0x20u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dd06: ;
    if ((uint16_t)eax < 0x85b7u) goto L_1011dd1e;
    if ((uint16_t)eax > 0x85bdu) goto L_1011dd1e;
    arg_0x8 = (uint32_t)(eax + 0x20u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dd1e: ;
    if ((uint16_t)eax != 0x854cu) goto L_1011dd32;
    arg_0x8 = (uint32_t)(0x855cu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dd32: ;
    if ((uint16_t)eax != 0x854au) goto L_1011dd46;
    arg_0x8 = (uint32_t)(0x855au);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dd46: ;
    if ((uint16_t)eax != 0x854eu) goto L_1011dd5a;
    arg_0x8 = (uint32_t)(0x855eu);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_1011dd5a: ;
    if ((uint16_t)eax == 0x855fu)
    {
        eax = 0x85deu;
    }
    arg_0x8 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    DmsgText_do_sjis_read_char_shared_step(ecx, edx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
