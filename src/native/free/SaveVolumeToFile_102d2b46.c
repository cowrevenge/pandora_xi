/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2b46.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveVolumeToFile_102d2b46.h"
#include "CD3DXImage_Initialize_102db081.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "CD3DXLockVolume_Lock_102e143e.h"
#include "CD3DXLockVolume_ctor_102e1005.h"
#include "CD3DXLockVolume_dtor_102e1439.h"

uint32_t SaveVolumeToFile(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1032810fu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102d2b50u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_esi));
    *out_eax = 0x102d2b50u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-188)));
    t2 = (CD3DXImage_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = t3;
    t4 = (CD3DXLockVolume_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))), 0u);
    t5 = (*out_edx);
    xi_st8(pnx_sp0 + (-8), (uint8_t)(1u));
    if (arg1 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_102d2b7d;
    }
    eax = t4;
    edx = t5;
L_102d2b76: ;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_b8 = in_ebx;
    loc_bc = in_esi;
L_102d2bcf: ;
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t12 = CD3DXLockVolume_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_ebx = 0u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    (CD3DXImage_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), (uint32_t)(uintptr_t)(pnx_sp0 + (-104)), t13, t13, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = xi_ld32(pnx_sp0 + (-16));
    t15 = xi_ld32(pnx_sp0 + (-184));
    t16 = xi_ld32(pnx_sp0 + (-188));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t14));
    *out_ebx = t15;
    *out_esi = t16;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_102d2b7d: ;
    if (arg3 == 0u) goto L_102d2b76;
    xi_st32(pnx_sp0 + (-192), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t6 = CD3DXLockVolume_Lock(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), arg3, arg4, arg5, 0u, 1u, in_ebp, in_ebx, in_edi, edx, esi, in_ebx, in_edi, esi, arg5, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    if ((int32_t)t6 >= 0)
    {
        edx = t7;
        goto L_102d2ba5;
    }
    eax = t6;
    edx = t7;
L_102d2ba1: ;
    esi = eax;
    goto L_102d2bcf;
L_102d2ba5: ;
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t8 = CD3DXImage_Initialize(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), in_df, eax, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), in_edi, edx, esi, in_ebx, in_edi, edx, esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t9 = (*out_edx);
    if ((int32_t)t8 < 0)
    {
        eax = t8;
        edx = t9;
        goto L_102d2ba1;
    }
    eax = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-192), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(arg1));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-188)));
    t10 = pnx_gcall(0x102dd10cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg6));
    t11 = (*out_edx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d2ba1;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d2bcf;
    return eax;
}
