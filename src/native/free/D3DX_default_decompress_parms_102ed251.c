/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ed251 */
#define XI_TYPED
#include "D3DX_default_decompress_parms_102ed251.h"

void D3DX_default_decompress_parms(uint32_t in_edx, struct o_102ed251_1 *in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    struct o_102ed251_v14 *t2;
    uint32_t t3;
    uint32_t t4;
    struct o_102ed251_v14 *t5;
    uint32_t t6;
    struct o_102ed251_v14 *t7;
    uint32_t t8;
    if (in_esi->f_20 == 1u)
    {
        in_esi->f_24 = 1u;
        in_esi->f_28 = 1u;
        edx = in_edx;
    }
    else
    {
        eax = in_esi->f_20 - 1u;
        if (eax == 2u)
        {
            if (in_esi->f_100 != 0u)
            {
                edx = 2u;
                goto L_102ed2fe;
            }
            if (in_esi->f_106 == 0u)
            {
                goto L_102ed30c;
            }
            if (in_esi->f_107 == 0u)
            {
                goto L_102ed307;
            }
            ecx = in_esi->f_107;
            if (ecx == 1u)
            {
                edx = 2u;
            }
            else
            {
                in_esi->f_0->f_14 = 0x6eu;
                t4 = in_esi->f_107;
                t5 = in_esi->f_0;
                t5->f_18 = t4;
                *out_edx = 2u;
                XI_CALL_AT(0, (uintptr_t)in_esi->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
                t6 = (uint32_t)(*out_edx);
                edx = t6;
            }
        L_102ed2fe:;
            in_esi->f_24 = 3u;
        L_102ed353:;
            in_esi->f_28 = 2u;
        }
        else
        {
            eax = eax - 2u;
            if (eax == 1u)
            {
                if (in_esi->f_106 == 0u)
                {
                    goto L_102ed2b5;
                }
                if (in_esi->f_107 == 0u)
                {
                    goto L_102ed2b5;
                }
                ecx = in_esi->f_107;
                if (ecx == 2u)
                {
                    edx = 2u;
                }
                else
                {
                    in_esi->f_0->f_14 = 0x6eu;
                    t1 = in_esi->f_107;
                    t2 = in_esi->f_0;
                    t2->f_18 = t1;
                    *out_edx = 2u;
                    XI_CALL_AT(-12, (uintptr_t)in_esi->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t2);
                    t3 = (uint32_t)(*out_edx);
                    edx = t3;
                }
                in_esi->f_24 = 5u;
            L_102ed2b8:;
                in_esi->f_28 = 4u;
            }
            else
            {
                in_esi->f_24 = 0u;
                in_esi->f_28 = 0u;
                edx = 2u;
            }
        }
    }
    in_esi->f_40 = (uint8_t)0u;
    in_esi->f_41 = (uint8_t)0u;
    in_esi->f_38 = (double)1.0;
    in_esi->f_44 = 0u;
    in_esi->f_4a = (uint8_t)0u;
    in_esi->f_74 = 0u;
    in_esi->f_58 = (uint8_t)0u;
    in_esi->f_59 = (uint8_t)0u;
    in_esi->f_5a = (uint8_t)0u;
    in_esi->f_2c = 1u;
    in_esi->f_30 = 1u;
    in_esi->f_48 = (uint8_t)1u;
    in_esi->f_49 = (uint8_t)1u;
    in_esi->f_4c = 2u;
    in_esi->f_50 = (uint8_t)1u;
    in_esi->f_54 = 0x100u;
    *out_edx = edx;
    return;
L_102ed2b5:;
    in_esi->f_24 = 4u;
    edx = 2u;
    goto L_102ed2b8;
L_102ed307:;
    in_esi->f_24 = 2u;
    edx = 2u;
    goto L_102ed353;
L_102ed30c:;
    if (in_esi->f_c4->f_0 != 1u)
    {
        ecx = in_esi->f_c4->f_0;
        edx = in_esi->f_c4->f_54;
        edi = in_esi->f_c4->f_a8;
        goto L_102ed35c;
    }
    ecx = in_esi->f_c4->f_0;
    edx = in_esi->f_c4->f_54;
    edi = in_esi->f_c4->f_a8;
    if (edx != 2u)
    {
        goto L_102ed32f;
    }
    if (edi == 3u)
    {
        goto L_102ed34f;
    }
L_102ed32f:;
    t7 = in_esi->f_0;
    t7->f_18 = ecx;
    t7->f_1c = edx;
    t7->f_20 = edi;
    in_esi->f_0->f_14 = 0x6bu;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)in_esi->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
    t8 = (uint32_t)(*out_edx);
    edx = t8;
L_102ed34f:;
    in_esi->f_24 = 3u;
L_102ed352:;
    goto L_102ed353;
L_102ed35c:;
    if (ecx != 0x52u)
    {
        goto L_102ed32f;
    }
    if (edx != 0x47u)
    {
        goto L_102ed32f;
    }
    if (edi != 0x42u)
    {
        goto L_102ed32f;
    }
    in_esi->f_24 = 2u;
    goto L_102ed352;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_default_decompress_parms(a0, a1, a2, a3) (XI_SP(a2) D3DX_default_decompress_parms((a0), (struct o_102ed251_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
