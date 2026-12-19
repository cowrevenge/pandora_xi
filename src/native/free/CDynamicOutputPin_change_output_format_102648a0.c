/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102648a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_change_output_format_102648a0.h"
#include "CDynamicOutputPin_change_media_type_10264980.h"
#include "CMediaType_ctor_copy_from_am_type_1026a190.h"
#include "CMediaType_dtor_1026a140.h"

uint32_t CDynamicOutputPin_change_output_format(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327cb8u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-92)));
    t2 = (CMediaType_ctor_copy_from_am_type((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), arg1, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)(CDynamicOutputPin_change_media_type(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), edi, esi, in_fs_base, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    if ((int32_t)t4 >= 0) goto L_1026490c;
    eax = t4;
    edx = t5;
    edi = t4;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    (CMediaType_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-84)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t7));
    *out_edx = t6;
    return edi;
L_1026490c: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2));
    *out_eax = arg3;
    *out_edx = xi_ld32(self + (0));
    t8 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (88))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg7)));
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    (CMediaType_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-84)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        edx = t11;
        goto L_1026495d;
    }
    edx = t11;
    esi = t9;
    t12 = xi_ld32(pnx_sp0 + (-12));
    t13 = xi_ld32(pnx_sp0 + (-88));
    t14 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t12));
    *out_esi = t13;
    *out_edi = t14;
    *out_edx = edx;
    return esi;
L_1026495d: ;
    t15 = xi_ld32(pnx_sp0 + (-12));
    t16 = xi_ld32(pnx_sp0 + (-88));
    t17 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t15));
    *out_esi = t16;
    *out_edi = t17;
    *out_edx = edx;
    return 0u;
    return eax;
}
