/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d2967.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveSurfaceToFile_102d2967.h"
#include "CD3DXImage_Initialize_102db081.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "CD3DXLockSurface_ctor_102e0f8c.h"
#include "CD3DXLockSurface_dtor_102e1021.h"

uint32_t SaveSurfaceToFile(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_c4;
    uint32_t loc_c8;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103280f5u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102d2971u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    *out_eax = 0x102d2971u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-200)));
    t2 = (CD3DXImage_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = t3;
    t4 = (CD3DXLockSurface_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    t5 = machine_edx;
    xi_st8(pnx_sp0 + (-8), (uint8_t)(1u));
    if (arg1 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_102d299e;
    }
    eax = t4;
    edx = t5;
L_102d2997: ;
    esi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_c4 = in_ebx;
    loc_c8 = in_esi;
L_102d29f0: ;
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t12 = CD3DXLockSurface_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), edx, &pnx_callee_edx);
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_ebx = 0u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    (CD3DXImage_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t)(uintptr_t)(pnx_sp0 + (-116)), t13, t13, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t14 = xi_ld32(pnx_sp0 + (-16));
    t15 = xi_ld32(pnx_sp0 + (-196));
    t16 = xi_ld32(pnx_sp0 + (-200));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t14));
    *out_ebx = t15;
    *out_esi = t16;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return esi;
L_102d299e: ;
    if (arg3 == 0u) goto L_102d2997;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t6 = pnx_gcall(0x102e1026u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), 0u, 1u);
    t7 = machine_edx;
    if ((int32_t)t6 >= 0)
    {
        edx = t7;
        goto L_102d29c6;
    }
    eax = t6;
    edx = t7;
L_102d29c2: ;
    esi = eax;
    goto L_102d29f0;
L_102d29c6: ;
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t8 = CD3DXImage_Initialize(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)), in_df, eax, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)), in_edi, edx, esi, in_ebx, in_edi, edx, esi, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t9 = machine_edx;
    if ((int32_t)t8 < 0)
    {
        eax = t8;
        edx = t9;
        goto L_102d29c2;
    }
    eax = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-204), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(arg1));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (200), xi_ld32(pnx_sp0 + (-200)));
    t10 = pnx_gcall(0x102dd10cu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg6));
    t11 = machine_edx;
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        edx = t11;
        goto L_102d29c2;
    }
    eax = t10;
    edx = t11;
    esi = 0u;
    goto L_102d29f0;
    return eax;
}
