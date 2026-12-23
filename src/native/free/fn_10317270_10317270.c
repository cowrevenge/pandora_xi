/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10317270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10317270_10317270.h"

uint32_t fn_10317270(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t *out_edx)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    unsigned zf;

    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_103172bc;
    }
    if (((arg1 | arg2) & 3u) == 0u) goto L_103172bd;
    if (!(arg3 & 1u))
    {
        eax = arg3;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = (arg1 | arg2) & 3u;
        esi = arg1;
        edi = arg2;
        goto L_1031729d;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) != xi_ld8(XI_PTR(unsigned char *, arg2) + (0)))
    {
        eax = arg3;
        edx = (arg1 | arg2) & 3u;
        cf = xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) < xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        goto L_103172ea;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0)));
    if (arg3 == 1u)
    {
        eax = arg3 - 1u;
        edx = (arg1 | arg2) & 3u;
        goto L_103172ba;
    }
    eax = arg3 - 1u;
    edx = (arg1 | arg2) & 3u;
    esi = arg1 + 1u;
    edi = arg2 + 1u;
L_1031729d: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        cf = xi_ld8(XI_PTR(unsigned char *, esi) + (0)) < xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_103172ea;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != xi_ld8(XI_PTR(unsigned char *, edi) + (1)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        cf = xi_ld8(XI_PTR(unsigned char *, esi) + (1)) < xi_ld8(XI_PTR(unsigned char *, edi) + (1));
        goto L_103172ea;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    if (eax != 2u)
    {
        eax = eax - 2u;
        esi = esi + 2u;
        edi = edi + 2u;
        goto L_1031729d;
    }
    eax = eax - 2u;
L_103172ba: ;
L_103172bc: ;
    *out_edx = edx;
    return eax;
L_103172bd: ;
    if (arg3 >> 2u == 0u)
    {
        esi = arg1;
        edi = arg2;
        goto L_103172f2;
    }
    esi = arg1;
    edi = arg2;
    ecx = arg3 >> 2u;
    cf = arg3 >> 1u & 1u;
    pf = PARITY((uint8_t)(arg3 >> 2u));
    af = 0u;
    zf = arg3 >> 2u == 0u;
    sf = (int32_t)(arg3 >> 2u) < 0;
    of = arg3 >> 0x1fu;
    while (ecx) { { uint32_t a = xi_ld32(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld32(XI_PTR(unsigned char *, edi) + (0)), r = (uint32_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 31 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 31) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; if (!zf) break; }
    if (zf) goto L_103172f2;
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) != (uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (-4)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
        cf = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) < (uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
        if ((uint8_t)(ecx >> 8u) != (uint8_t)(edx >> 8u))
        {
            cf = (uint8_t)(ecx >> 8u) < (uint8_t)(edx >> 8u);
        }
        else
        {
            if ((uint8_t)(ecx >> 0x10u) != (uint8_t)(edx >> 0x10u))
            {
                cf = (uint8_t)(ecx >> 0x10u) < (uint8_t)(edx >> 0x10u);
                edx = edx >> 0x10u;
            }
            else
            {
                ecx = ecx >> 0x10u;
                edx = edx >> 0x10u;
                cf = (uint8_t)(ecx >> 8u) < (uint8_t)(edx >> 8u);
            }
        }
    }
L_103172e5: ;
    eax = 0u;
L_103172ea: ;
    *out_edx = edx;
    return -cf + 1u - cf;
L_103172f2: ;
    if ((arg3 & 3u) == 0u)
    {
        eax = arg3 & 3u;
        edx = (arg1 | arg2) & 3u;
        goto L_103172ba;
    }
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != (uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        cf = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) < (uint8_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_103172e5;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    if ((arg3 & 3u) == 1u)
    {
        eax = (arg3 & 3u) - 1u;
        goto L_10317319;
    }
    if ((uint8_t)(edx >> 8u) != (uint8_t)(ecx >> 8u))
    {
        cf = (uint8_t)(edx >> 8u) < (uint8_t)(ecx >> 8u);
        goto L_103172e5;
    }
    if ((arg3 & 3u) == 2u)
    {
        eax = (arg3 & 3u) - 2u;
        goto L_10317319;
    }
    if ((edx & 0xff0000u) != (ecx & 0xff0000u))
    {
        cf = (edx & 0xff0000u) < (ecx & 0xff0000u);
        edx = edx & 0xff0000u;
        goto L_103172e5;
    }
    edx = edx & 0xff0000u;
    eax = (arg3 & 3u) - 3u;
L_10317319: ;
    *out_edx = edx;
    return eax;
    return eax;
}
