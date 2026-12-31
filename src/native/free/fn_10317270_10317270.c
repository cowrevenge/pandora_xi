/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10317270 */
#define XI_TYPED
#include "fn_10317270_10317270.h"

uintptr_t fn_10317270(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_edx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (arg3 == 0)
    {
        eax = arg3;
        edx = in_edx;
        goto L_103172bc;
    }
    if ((((uint32_t)arg1 | (uint32_t)arg2) & 3u) == 0u)
    {
        goto L_103172bd;
    }
    if (!((uint32_t)arg3 & 1u))
    {
        eax = arg3;
        ecx = self;
        edx = ((uint32_t)arg1 | (uint32_t)arg2) & 3u;
        esi = arg1;
        edi = arg2;
        goto L_1031729d;
    }
    if (((struct o_10004dd0_v16 *)arg1)->f_0 != ((struct o_10004dd0_v16 *)arg2)->f_0)
    {
        eax = arg3;
        edx = ((uint32_t)arg1 | (uint32_t)arg2) & 3u;
        cf = ((struct o_10004dd0_v16 *)arg1)->f_0 < ((struct o_10004dd0_v16 *)arg2)->f_0;
        goto L_103172ea;
    }
    ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((struct o_10004dd0_v16 *)arg1)->f_0));
    if (arg3 == 1u)
    {
        eax = (uint32_t)arg3 - 1u;
        edx = ((uint32_t)arg1 | (uint32_t)arg2) & 3u;
        goto L_103172ba;
    }
    eax = (uint32_t)arg3 - 1u;
    edx = ((uint32_t)arg1 | (uint32_t)arg2) & 3u;
    esi = arg1 + 1u;
    edi = arg2 + 1u;
L_1031729d:;
    if (((struct o_100024f0_v25 *)esi)->f_0 != ((struct o_100024f0_v25 *)edi)->f_0)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)edi)->f_0;
        cf = ((struct o_100024f0_v25 *)esi)->f_0 < ((struct o_100024f0_v25 *)edi)->f_0;
        goto L_103172ea;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v25 *)edi)->f_0;
    if (((struct o_100024f0_v25 *)esi)->f_1 != ((struct o_100024f0_v25 *)edi)->f_1)
    {
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v25 *)edi)->f_1;
        cf = ((struct o_100024f0_v25 *)esi)->f_1 < ((struct o_100024f0_v25 *)edi)->f_1;
        goto L_103172ea;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v25 *)esi)->f_1;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v25 *)edi)->f_1;
    if (eax != 2u)
    {
        eax = (uint32_t)eax - 2u;
        esi = (uintptr_t)((((struct o_100024f0_v25 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_100024f0_v25 *)edi) + (1)));
        goto L_1031729d;
    }
    eax = (uint32_t)eax - 2u;
L_103172ba:;
L_103172bc:;
    *out_edx = edx;
    return eax;
L_103172bd:;
    if (((uint32_t)arg3 >> 2u) == 0u)
    {
        esi = arg1;
        edi = arg2;
        goto L_103172f2;
    }
    esi = arg1;
    edi = arg2;
    ecx = (uint32_t)arg3 >> 2u;
    cf = ((uint32_t)arg3 >> 1u) & 1u;
    pf = PARITY((uint8_t)((uint32_t)arg3 >> 2u));
    af = 0u;
    zf = ((uint32_t)arg3 >> 2u) == 0u;
    sf = ((int32_t)((uint32_t)arg3 >> 2u)) < 0;
    of = (uint32_t)arg3 >> 0x1fu;
    while ((uint32_t)ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        goto L_103172f2;
    }
    if (((uint8_t)((uint32_t *)esi)[-1]) != ((uint8_t)((uint32_t *)edi)[-1]))
    {
        edx = ((uint32_t *)edi)[-1];
        cf = ((uint8_t)((uint32_t *)esi)[-1]) < ((uint8_t)((uint32_t *)edi)[-1]);
    }
    else
    {
        ecx = ((uint32_t *)esi)[-1];
        edx = ((uint32_t *)edi)[-1];
        if (((uint8_t)(((uint32_t)ecx) >> 8u)) != ((uint8_t)(((uint32_t)edx) >> 8u)))
        {
            cf = ((uint8_t)(((uint32_t)ecx) >> 8u)) < ((uint8_t)(((uint32_t)edx) >> 8u));
        }
        else
        {
            if (((uint8_t)(((uint32_t)ecx) >> 0x10u)) != ((uint8_t)(((uint32_t)edx) >> 0x10u)))
            {
                cf = ((uint8_t)(((uint32_t)ecx) >> 0x10u)) < ((uint8_t)(((uint32_t)edx) >> 0x10u));
                edx = ((uint32_t)edx) >> 0x10u;
            }
            else
            {
                ecx = ((uint32_t)ecx) >> 0x10u;
                edx = ((uint32_t)edx) >> 0x10u;
                cf = ((uint8_t)(((uint32_t)ecx) >> 8u)) < ((uint8_t)(((uint32_t)edx) >> 8u));
            }
        }
    }
L_103172e5:;
    eax = 0u;
L_103172ea:;
    *out_edx = (uint32_t)edx;
    return ((-cf) + 1u) - cf;
L_103172f2:;
    if (((uint32_t)arg3 & 3u) == 0u)
    {
        eax = (uint32_t)arg3 & 3u;
        edx = ((uint32_t)arg1 | (uint32_t)arg2) & 3u;
        goto L_103172ba;
    }
    if (((uint8_t)(*((uint32_t *)esi))) != ((uint8_t)(*((uint32_t *)edi))))
    {
        edx = *((uint32_t *)esi);
        cf = ((uint8_t)(*((uint32_t *)esi))) < ((uint8_t)(*((uint32_t *)edi)));
        goto L_103172e5;
    }
    ecx = *((uint32_t *)edi);
    edx = *((uint32_t *)esi);
    if (((uint32_t)arg3 & 3u) == 1u)
    {
        eax = ((uint32_t)arg3 & 3u) - 1u;
        goto L_10317319;
    }
    if (((uint8_t)(((uint32_t)edx) >> 8u)) != ((uint8_t)(((uint32_t)ecx) >> 8u)))
    {
        cf = ((uint8_t)(((uint32_t)edx) >> 8u)) < ((uint8_t)(((uint32_t)ecx) >> 8u));
        goto L_103172e5;
    }
    if (((uint32_t)arg3 & 3u) == 2u)
    {
        eax = ((uint32_t)arg3 & 3u) - 2u;
        goto L_10317319;
    }
    if ((((uint32_t)edx) & 0xff0000u) != (((uint32_t)ecx) & 0xff0000u))
    {
        cf = (((uint32_t)edx) & 0xff0000u) < (((uint32_t)ecx) & 0xff0000u);
        edx = ((uint32_t)edx) & 0xff0000u;
        goto L_103172e5;
    }
    edx = ((uint32_t)edx) & 0xff0000u;
    eax = ((uint32_t)arg3 & 3u) - 3u;
L_10317319:;
    *out_edx = (uint32_t)edx;
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10317270(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)fn_10317270((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
