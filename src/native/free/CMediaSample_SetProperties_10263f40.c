/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263f40 */
#define XI_TYPED
#include "CMediaSample_SetProperties_10263f40.h"
#include "CreateMediaType_1026a660.h"
#include "DeleteMediaType_1026a640.h"

uint32_t CMediaSample_SetProperties(void *self, struct o_10263f40_1 *arg1, uint32_t arg2, struct o_10263f40_3 *arg3, uint32_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t loc_4;
    struct o_10263de0_v13 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t2;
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
    if (arg3 != 0)
    {
        goto L_10263f6d;
    }
    return 0x80004003u;
L_10263f6d:;
    if (arg3->f_0 >= arg2)
    {
        eax = arg3->f_0;
        ebp = arg2;
    }
    else
    {
        eax = arg3->f_0;
        ebp = (uint32_t)eax;
    }
    if (ebp > 0x30u)
    {
        goto L_10264001;
    }
    if (((uint32_t)eax) > 0x30u)
    {
        goto L_10264001;
    }
    if (ebp < 0xcu)
    {
        goto L_10263fbd;
    }
    if ((arg3->f_8_4 & 0xfffffe20u) == 0u)
    {
        eax = arg3->f_8_4;
        goto L_10263fa2;
    }
    return 0x80070057u;
L_10263fa2:;
    if ((((uint32_t)eax) & 0x10u) == 0u)
    {
        goto L_10263fbd;
    }
    if ((arg1->f_4_1 & 0x10u) != 0u)
    {
        goto L_10263fbd;
    }
    if (ebp >= 0x20u)
    {
        goto L_10263fbd;
    }
    return 0x80070057u;
L_10263fbd:;
    if (ebp < 0x2cu)
    {
        goto L_10263fda;
    }
    if (arg3->f_28 == 0u)
    {
        goto L_10263fda;
    }
    eax = arg3->f_28;
    if (((uint32_t)eax) == arg1->f_c)
    {
        goto L_10263fda;
    }
    return 0x80070057u;
L_10263fda:;
    if (ebp < 0x30u)
    {
        goto L_1026400d;
    }
    if (arg3->f_2c == 0u)
    {
        eax = arg3->f_2c;
        goto L_10263ff7;
    }
    eax = arg3->f_2c;
    if (((uint32_t)eax) == arg1->f_14)
    {
        goto L_10263ff7;
    }
    return 0x80070057u;
L_10263ff7:;
    if (ebp < 0x10u)
    {
        goto L_1026400d;
    }
    if (((int32_t)((uint32_t)eax)) >= ((int32_t)arg3->f_c))
    {
        goto L_1026400d;
    }
L_10264001:;
    return 0x80070057u;
L_1026400d:;
    if (ebp < 0x28u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = 0u;
        goto L_10264045;
    }
    if ((arg3->f_8_1 & 8u) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        loc_4 = 0u;
        goto L_10264045;
    }
    if (arg3->f_24 != 0)
    {
        eax = (uintptr_t)arg3->f_24;
        goto L_1026402b;
    }
    return 0x80004003u;
L_1026402b:;
    t1 = (XI_AT(-8) CreateMediaType(0u, self, (struct o_1026a190_1 *)((struct o_10263de0_v3 *)eax), in_edx, in_esi, in_pf, in_sf, in_zf, (struct o_10263de0_v13 *)in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        loc_4 = (uintptr_t)t1;
        goto L_10264045;
    }
    edx = t3;
    loc_4 = (uintptr_t)t1;
    *out_edx = edx;
    return 0x8007000eu;
L_10264045:;
    if (ebp >= 0x24u)
    {
        t4 = arg3->f_20;
        arg1->f_40 = t4;
    }
    if (ebp < 0xcu)
    {
        if (ebp >= 8u)
        {
            t7 = arg3->f_4;
            arg1->f_8 = t7;
        }
    }
    else
    {
        t5 = (arg1->f_4_4 & 0x20u) | arg3->f_8_4;
        arg1->f_4_4 = t5;
        t6 = arg3->f_4;
        arg1->f_8 = t6;
        ecx = t5;
        edx = t6;
    }
    if (ebp >= 0x10u)
    {
        t8 = arg3->f_c;
        arg1->f_10 = t8;
        ecx = t8;
    }
    if (ebp >= 0x20u)
    {
        t9 = arg3->f_18;
        arg1->f_28 = t9;
        t10 = arg3->f_1c;
        arg1->f_2c = t10;
        edx = t9;
    }
    if (ebp >= 0x18u)
    {
        t11 = arg3->f_10;
        arg1->f_20 = t11;
        t12 = arg3->f_14;
        arg1->f_24 = t12;
        ecx = t11;
        edx = t12;
    }
    if (ebp >= 0x28u)
    {
        if ((arg3->f_8_1 & 8u) != 0u)
        {
            if (arg1->f_3c != 0)
            {
                eax = (uintptr_t)arg1->f_3c;
                ((XI_AT(-24) DeleteMediaType(((struct o_10263de0_v13 *)eax), ebp, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi)), 0u);
                t13 = (uint32_t)(*out_edx);
                edx = t13;
            }
            arg1->f_3c = ((struct o_10263de0_v13 *)loc_4);
        }
    }
    if (arg1->f_3c == 0)
    {
        eax = arg1->f_4_4;
        goto L_102640da;
    }
    eax = arg1->f_4_4;
    t14 = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax) | 8u));
    arg1->f_4_4 = t14;
    *out_edx = edx;
    return 0u;
L_102640da:;
    t15 = (((uint32_t)eax) & 0xffffff00u) | (((uint32_t)eax) & 0xf7u);
    arg1->f_4_4 = t15;
L_102640df:;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaSample_SetProperties(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) CMediaSample_SetProperties((void *)(uintptr_t)(a0), (struct o_10263f40_1 *)(uintptr_t)(a1), (a2), (struct o_10263f40_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
