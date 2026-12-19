/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002a0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzOSM_fn_1002a0c0_1002a0c0.h"
#include "KzObject_GetOsmResFile_10029e70.h"
#include "KzObject_fn_1002a9b0_1002a9b0.h"
#include "Skel_ClearMarks_100352a0.h"
#include "YmWdRes_Open_100352f0.h"

void KzOSM_fn_1002a0c0(struct KzOSM *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = Skel_ClearMarks(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u) goto L_1002a124;
    edx = t2;
    *out_edx = edx;
    t3 = (self->field_0x1c);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t4 = (KzObject_GetOsmResFile((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u);
    t5 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, t4) + (0)) == 0u)
    {
        edx = t5;
        edi = t3;
        goto L_1002a0f7;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    edx = t5;
    esi = t4;
    edi = t3;
L_1002a0e6: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t6 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (4));
        edx = t6;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 4u;
        goto L_1002a0e6;
    }
    edx = t6;
L_1002a0f7: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t7 = KzObject_fn_1002a9b0(XI_PTRP(struct KzObject *, self), 0x7fu);
    t8 = machine_edx;
    if (t7 == 0u)
    {
        edx = t8;
    }
    else
    {
        eax = t7;
        edx = t8;
        xi_st8(XI_PTR(unsigned char *, eax + edi), (uint8_t)(0x80u));
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t9 = KzObject_fn_1002a9b0(XI_PTRP(struct KzObject *, self), 0x7eu);
    t10 = machine_edx;
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        xi_st8(XI_PTR(unsigned char *, eax + edi), (uint8_t)(0x80u));
    }
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YmWdRes_Open((uint32_t)(uintptr_t)(self + 8u), eax, (uint32_t)(uintptr_t)(self + 8u), edx); return;
    return;
L_1002a124: ;
    return;
}
