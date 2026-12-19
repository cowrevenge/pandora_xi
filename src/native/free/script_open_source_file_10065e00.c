/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_open_source_file_10065e00.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313cef_10313cef.h"

uint32_t script_open_source_file(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebp;
    uint32_t ebx;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (fn_1031201e(arg1, 0x1034f7fcu, in_eax, ecx, edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        ebp = t1;
        goto L_10065e33;
    }
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t4 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353bfcu, in_eax, ebx, ecx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4 & 0xffffff00u;
L_10065e33: ;
    ebx = xi_ld32(self + (4));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
L_10065e3a: ;
    if ((int32_t)ebx < 32768)
    {
        esi = ebx;
    }
    else
    {
        esi = 0x8000u;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (fn_103122d6(edi + 0xcu, esi, 1u, ebp, ebx, edi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (ebx != esi)
    {
        ecx = t6;
        edx = t7;
        ebx = ebx - esi;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        goto L_10065e3a;
    }
    ecx = t6;
    edx = t7;
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
    *out_edi = edi;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t8 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebp, in_eax, (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
    return 0u;
}
