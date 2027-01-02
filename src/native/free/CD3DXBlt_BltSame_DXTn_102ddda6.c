/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ddda6 */
#define XI_TYPED
#include "CD3DXBlt_BltSame_DXTn_102ddda6.h"

uint32_t CD3DXBlt_BltSame_DXTn(uintptr_t self, uint32_t in_df, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_2c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_10001520_v178 *t4;
    struct o_10001520_v178 *t5;
    struct o_10001520_v178 *t6;
    struct o_10001520_v178 *t7;
    struct o_10001520_v178 *t8;
    t1 = ((struct o_102ddda6_0 *)self)->f_0->f_1030;
    if (((((((struct o_102ddda6_0 *)self)->f_0->f_103c | ((struct o_102ddda6_0 *)self)->f_0->f_1038) | (uint32_t)((struct o_102ddda6_0 *)self)->f_0->f_1030) | ((struct o_102ddda6_0 *)self)->f_0->f_1034) & 3u) == 0u)
    {
        esi = ((struct o_102ddda6_0 *)self)->f_0->f_1034;
        edi = (uintptr_t)((struct o_102ddda6_0 *)self)->f_0;
        loc_14 = t1;
        t2 = ((struct o_102ddda6_0 *)self)->f_4->f_1030;
        if (((((((struct o_102ddda6_0 *)self)->f_4->f_103c | ((struct o_102ddda6_0 *)self)->f_4->f_1038) | (uint32_t)t2) | ((struct o_102ddda6_0 *)self)->f_4->f_1034) & 3u) == 0u)
        {
            eax = (uintptr_t)((struct o_102ddda6_0 *)self)->f_4;
            ecx = ((struct o_102ddda6_0 *)self)->f_4->f_1034;
            loc_18 = t2;
            goto L_102dde13;
        }
        edx = t2;
    L_102dde09:;
        eax = 0x80004005u;
    L_102ddf2f:;
    }
    else
    {
        edx = ((((struct o_102ddda6_0 *)self)->f_0->f_103c | ((struct o_102ddda6_0 *)self)->f_0->f_1038) | (uint32_t)((struct o_102ddda6_0 *)self)->f_0->f_1030) | ((struct o_102ddda6_0 *)self)->f_0->f_1034;
        eax = 0x80004005u;
    }
    *out_edx = edx;
    return (uint32_t)eax;
L_102dde13:;
    if (((struct o_102ddda6_v6 *)eax)->a_0[0].f_4 == 0x31545844u)
    {
        goto L_102dde42;
    }
    edx = ((struct o_102ddda6_v6 *)eax)->a_0[0].f_4;
    if (edx == 0x32545844u)
    {
        goto L_102dde3e;
    }
    if (edx == 0x33545844u)
    {
        goto L_102dde3e;
    }
    if (edx == 0x34545844u)
    {
        goto L_102dde3e;
    }
    if (edx != 0x35545844u)
    {
        goto L_102dde09;
    }
L_102dde3e:;
    loc_2c = 0x10u;
L_102dde44:;
    t3 = (((struct o_102ddda6_v6 *)eax)->f_1058 >> 2u) * loc_2c;
    t4 = (struct o_10001520_v178 *)XI_NARROW(((((struct o_102ddda6_v6 *)eax)->a_0[1].f_8 + (((uint32_t)loc_18 >> 2u) * loc_2c)) + ((ecx >> 2u) * ((struct o_102ddda6_v6 *)eax)->f_1050)) + (((struct o_102ddda6_v6 *)eax)->f_1054 * ((struct o_102ddda6_v6 *)eax)->f_1040));
    t5 = (struct o_10001520_v178 *)XI_NARROW(((((struct o_102ddda6_v21 *)edi)->a_0[1].f_8 + (((uint32_t)loc_14 >> 2u) * loc_2c)) + ((((uint32_t)esi) >> 2u) * ((struct o_102ddda6_v21 *)edi)->f_1050)) + (((struct o_102ddda6_v21 *)edi)->f_1054 * ((struct o_102ddda6_v21 *)edi)->f_1040));
    if (((struct o_102ddda6_v6 *)eax)->f_1060 == 0u)
    {
        edx = ((uint32_t)loc_18 >> 2u) * loc_2c;
    }
    else
    {
        esi = (uintptr_t)t5;
        loc_18 = (uintptr_t)t5;
        loc_1c = t3;
        loc_10 = (uintptr_t)t4;
        eax = ((struct o_102ddda6_v6 *)eax)->f_105c;
        loc_c = self;
        loc_14 = 0u;
    L_102ddebe:;
        if (((uint32_t)eax) == 0u)
        {
            loc_c = 0u;
            goto L_102ddf05;
        }
        ebx = (uintptr_t)((struct o_10065bd0_v150 *)loc_10);
        loc_c = 0u;
        loc_8 = (uintptr_t)((struct o_10001520_v178 *)esi);
    L_102ddecc:;
        esi = (uintptr_t)((struct o_10065bd0_v150 *)loc_8);
        edi = (uintptr_t)((struct o_10065bd0_v150 *)ebx);
        ecx = loc_1c >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = loc_1c & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t6 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10065bd0_v150 *)loc_8) + ((int32_t)(((struct o_102ddda6_0 *)self)->f_0->f_1050))));
        if ((((uint32_t)loc_c) + 4u) < ((struct o_102ddda6_0 *)self)->f_4->f_105c)
        {
            ebx = (uintptr_t)(((unsigned char *)((struct o_10065bd0_v150 *)ebx) + ((int32_t)(((struct o_102ddda6_0 *)self)->f_4->f_1050))));
            loc_c = ((uint32_t)loc_c) + 4u;
            loc_8 = (uintptr_t)t6;
            goto L_102ddecc;
        }
        eax = ((struct o_102ddda6_0 *)self)->f_4->f_105c;
        loc_c = ((uint32_t)loc_c) + 4u;
    L_102ddf05:;
        t7 = (struct o_10001520_v178 *)(((unsigned char *)((struct o_10065bd0_v150 *)loc_10) + ((int32_t)(((struct o_102ddda6_0 *)self)->f_4->f_1054))));
        t8 = (struct o_10001520_v178 *)XI_NARROW((uint32_t)loc_18 + ((struct o_102ddda6_0 *)self)->f_0->f_1054);
        if ((((uint32_t)loc_14) + 1u) < ((struct o_102ddda6_0 *)self)->f_4->f_1060)
        {
            esi = (uintptr_t)t8;
            loc_14 = ((uint32_t)loc_14) + 1u;
            loc_18 = (uintptr_t)t8;
            loc_10 = (uintptr_t)t7;
            goto L_102ddebe;
        }
        edx = self;
    }
    eax = 0u;
    goto L_102ddf2f;
L_102dde42:;
    loc_2c = 8u;
    goto L_102dde44;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltSame_DXTn(a0, a1, a2) CD3DXBlt_BltSame_DXTn((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
