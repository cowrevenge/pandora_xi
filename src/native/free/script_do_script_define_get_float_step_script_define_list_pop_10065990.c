/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_define_get_float_step_script_define_list_pop_10065990.h"
#include "script_define_list_pop_1006bb40.h"
#include "script_dump_defines_reset_member_helper_1006bb10.h"

uint32_t script_do_script_define_get_float_step_script_define_list_pop(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    (script_dump_defines_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)(self) + 0x10cu), 0u);
    t1 = machine_edx;
    *out_edx = t1;
    (script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)(self) + 0x10cu, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x10cu, &pnx_callee_eax), 0u));
    t4 = machine_edx;
    if (t3 == 0u) goto L_100659f8;
    eax = t3;
    edx = t4;
    edi = t3;
L_100659b9: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
    esi = arg1;
L_100659be: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100659e2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    if ((uint8_t)edx == 0u) goto L_100659de;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
        goto L_100659e2;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    if ((uint8_t)edx != 0u)
    {
        ecx = ecx + 2u;
        esi = esi + 2u;
        goto L_100659be;
    }
L_100659de: ;
    ecx = 0u;
L_100659e7: ;
    if (ecx == 0u) goto L_10065a01;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 0x10cu, &pnx_callee_eax), 0u));
    t6 = machine_edx;
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        edi = t5;
        goto L_100659b9;
    }
L_100659f8: ;
    return 0u;
L_100659e2: ;
    ecx = -cf + 1u - cf;
    goto L_100659e7;
L_10065a01: ;
    return edi;
    return eax;
}
