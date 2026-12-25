/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_SetProperties_10263f40.h"
#include "CreateMediaType_1026a660.h"
#include "DeleteMediaType_1026a640.h"

uint32_t CMediaSample_SetProperties(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    if (arg2 < 4u)
    {
        edx = in_edx;
        loc_4 = 0u;
        goto L_102640df;
    }
    if (arg3 != 0u) goto L_10263f6d;
    return 0x80004003u;
L_10263f6d: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (0)) >= arg2)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        ebp = arg2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
        ebp = eax;
    }
    if (ebp > 0x30u) goto L_10264001;
    if (eax > 0x30u) goto L_10264001;
    if (ebp < 0xcu) goto L_10263fbd;
    if ((xi_ld32(XI_PTR(unsigned char *, arg3) + (8)) & 0xfffffe20u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        goto L_10263fa2;
    }
    return 0x80070057u;
L_10263fa2: ;
    if ((eax & 0x10u) == 0u) goto L_10263fbd;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) & 0x10u) != 0u) goto L_10263fbd;
    if (ebp >= 0x20u) goto L_10263fbd;
    return 0x80070057u;
L_10263fbd: ;
    if (ebp < 0x2cu) goto L_10263fda;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (40)) == 0u) goto L_10263fda;
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (40));
    if (eax == xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) goto L_10263fda;
    return 0x80070057u;
L_10263fda: ;
    if (ebp < 0x30u) goto L_1026400d;
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (44)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (44));
        goto L_10263ff7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (44));
    if (eax == xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) goto L_10263ff7;
    return 0x80070057u;
L_10263ff7: ;
    if (ebp < 0x10u) goto L_1026400d;
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg3) + (12))) goto L_1026400d;
L_10264001: ;
    return 0x80070057u;
L_1026400d: ;
    if (ebp < 0x28u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = 0u;
        goto L_10264045;
    }
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (8)) & 8u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = 0u;
        goto L_10264045;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (36)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (36));
        goto L_1026402b;
    }
    return 0x80004003u;
L_1026402b: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CreateMediaType(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, in_edx, in_esi, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        loc_4 = t1;
        goto L_10264045;
    }
    edx = t3;
    loc_4 = t1;
    *out_edx = edx;
    return 0x8007000eu;
L_10264045: ;
    if (ebp >= 0x24u)
    {
        t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (32));
        xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t4));
    }
    if (ebp < 0xcu)
    {
        if (ebp >= 8u)
        {
            t7 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
            xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t7));
        }
    }
    else
    {
        t5 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 0x20u) | xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t6));
        ecx = t5;
        edx = t6;
    }
    if (ebp >= 0x10u)
    {
        t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t8));
        ecx = t8;
    }
    if (ebp >= 0x20u)
    {
        t9 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
        xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
        xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t10));
        edx = t9;
    }
    if (ebp >= 0x18u)
    {
        t11 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
        xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t11));
        t12 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
        xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(t12));
        ecx = t11;
        edx = t12;
    }
    if (ebp >= 0x28u)
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (8)) & 8u) != 0u)
        {
            if (xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
                pnx_esp = pnx_sp0_src - 0x10u;
                (DeleteMediaType(eax, ebp, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), 0u);
                t13 = (*out_edx);
                edx = t13;
            }
            xi_st32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)(loc_4));
        }
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (60)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_102640da;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t14 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t14));
    *out_edx = edx;
    return 0u;
L_102640da: ;
    t15 = (eax & 0xffffff00u) | (eax & 0xf7u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t15));
L_102640df: ;
    *out_edx = edx;
    return 0u;
    return eax;
}
