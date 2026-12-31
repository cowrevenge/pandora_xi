/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257600 */
#define XI_TYPED
#include "DmsgText_ComputeTotalSize_10257600.h"
#include "DmsgText_Align4_102575b0.h"
#include "DmsgText_GetWord40_102575f0.h"
#include "DmsgText_IsNotHashOrDot_102575d0.h"

/* not converted yet: DmsgText_GetCellData */
#ifdef XI_JUDGE32
#include "DmsgText_GetCellData_10257570.h"
#define DmsgText_GetCellData(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(DmsgText_GetCellData)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t DmsgText_GetCellData(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t DmsgText_ComputeTotalSize(struct o_10257600_0 *arg1, uint32_t in_df, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_10257600_0 *t2;
    uintptr_t t3;
    struct o_101334c0_v154 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    *out_edx = (uintptr_t)arg1;
    t1 = (DmsgText_GetWord40((struct o_102575f0_0 *)arg1, out_eax), (uint32_t)(*out_eax));
    t2 = ((struct o_10257600_0 *)(*out_edx));
    t3 = t2->a_8[0].f_20;
    if (t2->a_8[0].f_20 == 0)
    {
        edx = (uintptr_t)t2;
        ebx = 0x40u;
    }
    else
    {
        eax = t3;
        edx = (uintptr_t)t2;
        loc_8 = t1;
        loc_4 = t3;
        ebx = 0x40u;
        ebp = 0u;
    L_1025762a:;
        if (((int32_t)loc_8) <= 0)
        {
            goto L_10257673;
        }
        ecx = loc_8;
        esi = 0u;
    L_10257634:;
        *out_eax = (uintptr_t)arg1;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((struct o_101334c0_v154 *)DmsgText_GetCellData((uintptr_t)arg1, ebp, esi, out_edx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_ecx = t5;
        *out_edx = t6;
        t7 = DmsgText_IsNotHashOrDot((uintptr_t)t4, out_edx);
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            ecx = t8;
            edx = t9;
            ebx = ebx + 8u;
        }
        else
        {
            ecx = t8;
            edx = t9;
            ebx = ebx + 8u;
            edi = (uintptr_t)t4;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx)
            {
                {
                    uint8_t a = (uint8_t)((uint32_t)eax);
                    uint8_t b = ((struct o_100bdb80_2 *)edi)->f_0_1;
                    uint8_t r = (uint8_t)(a - b);
                    cf = a < b;
                    of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                    af = (((a ^ b) ^ r) >> 4) & 1u;
                    zf = r == 0;
                    sf = (r >> 7) & 1u;
                    pf = PARITY(r);
                }
                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                ecx--;
                if (zf)
                {
                    break;
                }
            }
            *out_eax = (uint32_t)eax;
            *out_ecx = ~ecx;
            *out_edx = (uint32_t)edx;
            t10 = DmsgText_Align4(~ecx, out_edx);
            t11 = (uint32_t)(*out_ecx);
            t12 = (*out_edx);
            ecx = t11;
            edx = t12;
            ebx = ebx + t10;
        }
        if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)loc_8))
        {
            esi = (uint32_t)esi + 1u;
            goto L_10257634;
        }
        eax = loc_4;
    L_10257673:;
        if (((uint32_t)ebp + 1u) < (uint32_t)eax)
        {
            ebp = (uint32_t)ebp + 1u;
            goto L_1025762a;
        }
    }
    *out_edx = edx;
    return ebx;
    return eax;
}

#undef DmsgText_GetCellData

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_ComputeTotalSize(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)DmsgText_ComputeTotalSize((struct o_10257600_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
