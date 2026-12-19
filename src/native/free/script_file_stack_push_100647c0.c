/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100647c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_file_stack_push_100647c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10313cef_10313cef.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "operator_delete_10311bf0.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"

uint32_t script_file_stack_push(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(self + (556)) != 0x40u) goto L_100647e8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)(fn_10313cef((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10353ae8u, (*out_eax), 0u, (uint32_t)(uintptr_t)(self), 0u, in_edx, esi, in_edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    return t1 & 0xffffff00u;
L_100647e8: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t2 = Allocator_Generic(0xcu, (*out_eax), in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u) goto L_10064840;
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    t4 = (gcPMsgDbg_ScanMessageCB_shared_step(XI_CAST(uint32_t *, eax)), 0u);
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        esi = t4;
        goto L_10064842;
    }
    edx = t5;
    esi = t4;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = script_file_open_push(XI_CAST(unsigned char *, esi), arg1, 1u, 0x1000u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 != 0u) goto L_10064842;
    ecx = t7;
    edx = t8;
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t9 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353ad8u, (*out_eax), 0u, ecx, 0u, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_edx = t10;
    t11 = (script_file_close_and_free(esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = operator_delete(esi, eax);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return t14 & 0xffffff00u;
L_10064840: ;
    esi = 0u;
L_10064842: ;
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (556)) * 4u + 0x230u), (uint32_t)(esi));
    t15 = xi_ld32(self + (556)) + 1u;
    xi_st32(self + (556), (uint32_t)(t15));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return (t15 & 0xffffff00u) | 1u;
    return eax;
}
