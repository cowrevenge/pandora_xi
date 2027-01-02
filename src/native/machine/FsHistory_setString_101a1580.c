/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1580 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsHistory_setString_101a1580.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"

uint32_t FsHistory_setString_101a1580(struct o_101a1580_0 *self, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, struct o_10002760_0 *arg_0x4, uintptr_t arg_0x8, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    struct o_101a1580_t3 *t3;
    uint32_t zf;
    if (arg_0x4 == 0)
    {
        goto L_101a164a;
    }
    edi = (uintptr_t)arg_0x4;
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100384b0_v27 *)edi)->f_0_1;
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
    t1 = (~ecx) - 1u;
    if (((int32_t)arg_0x8) > 150)
    {
        eax = self->a_5ec[11];
        goto L_101a15ff;
    }
    eax = self->a_5ec[11];
    ecx = t1;
    edx = t1;
    t2 = ecx;
    esi = (uintptr_t)arg_0x4;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)eax) * XI_BY(151, 303)));
    ecx = t2 >> 2u;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t2 & 3u;
    while (ecx)
    {
        ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((struct o_100384b0_v27 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    *(uint8_t *)((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)edx) * XI_BY(1, 5) + ((int32_t)(self->a_5ec[11])) * XI_BY(151, 303)) = (uint8_t)0u;
    self->a_5ec[(int32_t)(self->a_5ec[11])] = (uint32_t)(edx + 1u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_101a15ff:;
    t3 = (struct o_101a1580_t3 *)(((unsigned char *)self + XI_BY(0x4, 0x8) + ((int32_t)eax) * XI_BY(151, 303)));
    FsHistory_do_GetCharLength(eax * 0x4bu, (uintptr_t)arg_0x4, (uintptr_t)t3, 0x96u, in_df, (*out_edx), &pnx_callee_eax);
    *(uint8_t *)((unsigned char *)self + XI_BY(0x9a, 0x132) + ((int32_t)(self->a_5ec[11])) * XI_BY(151, 303)) = (uint8_t)0u;
    self->a_5ec[(int32_t)(self->a_5ec[11])] = 0x97u;
L_101a164a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_setString_101a1580(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) FsHistory_setString_101a1580((struct o_101a1580_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_10002760_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
