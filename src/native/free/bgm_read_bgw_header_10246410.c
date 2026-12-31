/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246410 */
#define XI_TYPED
#include "bgm_read_bgw_header_10246410.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: SqsIopCommandEntry */
#ifdef XI_JUDGE32
#include "SqsIopCommandEntry_1024c080.h"
#ifdef XI_STACK
#define SqsIopCommandEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqsIopCommandEntry)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define SqsIopCommandEntry(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(SqsIopCommandEntry)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t SqsIopCommandEntry(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqsIopCommandEntry(sp, ...) (SqsIopCommandEntry)(__VA_ARGS__)
#endif
uint32_t bgm_read_bgw_header(uint32_t pnx_entry, void *self, struct o_10035fb0_v13 *arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uintptr_t in_sf, uintptr_t in_zf, uint32_t machine_ebp, struct o_10023290_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_10;
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax = (uint32_t)(*out_eax);
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uintptr_t sf;
    struct o_10023290_1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_10246429;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10;
            in_ebp = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_c;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_8;
            goto E_1024644e;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10;
            in_ebp = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_c;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_8;
            goto E_10246462;
        case 4:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10;
            in_ebp = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_c;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_8;
            goto E_10246474;
        case 5:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10;
            in_ebp = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_c;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_8;
            goto E_10246479;
        case 6:
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10;
            in_ebp = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebp = l_c;
            *out_ebx = l_4;
            *out_edi = l_10;
            *out_esi = l_8;
            goto E_1024647e;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_esi = l_8;
            goto E_102464ac;
        default:
            break;
    }
E_10246410:;
    t1 = ((struct o_10023290_1 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x30u), out_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        esi = 0xffffffffu;
    }
    else
    {
        edx = t2;
        ebx = (uintptr_t)t1;
    E_10246429:;
        edi = (uintptr_t)((uintptr_t *)ebx);
        eax = 0u;
        ecx = 0xcu;
        while ((uint32_t)ecx)
        {
            *((uintptr_t *)edi) = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        t3 = ((XI_AT(-28) fn_1031201e((uintptr_t)arg1, (uintptr_t)(&g_1034f2d0), out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
        t4 = (uint32_t)(*out_ecx);
        t5 = (uint32_t)(*out_edx);
        if (t3 != 0u)
        {
            eax = t3;
            ecx = t4;
            edx = t5;
            esi = t3;
        E_1024644e:;
            *out_eax = eax;
            *out_ecx = ecx;
            t6 = (uint32_t)((XI_AT(-36) fn_103121bf(ebx, 1u, 0x30u, esi, ebx, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            *out_edi = edi;
            *out_eax = (XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, edi, t8, out_eax, out_ecx, &pnx_callee_edi, out_edx));
        }
    E_10246462:;
        esi = (uintptr_t)((uintptr_t *)ebx);
        edi = (uintptr_t)(&g_103888d0);
        ecx = 0xau;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx)
        {
            {
                uint8_t a = ((struct o_10004dd0_v36 *)esi)->f_0_1;
                uint8_t b = *((uint8_t *)edi);
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (!((uint32_t)zf))
            {
                break;
            }
        }
        if (!((uint32_t)zf))
        {
        E_10246479:;
            esi = 0x400u;
        }
        else
        {
        E_10246474:;
            esi = ((struct o_100531d0_v179 *)ebx)->f_14;
        }
    E_1024647e:;
        *out_eax = 0u;
        *out_ecx = g_106690b0;
        *out_edx = arg2 & 0x7fu;
        t9 = g_106690b0;
        t10 = SqsIopCommandEntry(-52, 0x0u, arg3, 0u, 0u, 0u, 0u, 7u, (uintptr_t)arg1, (uint32_t)(arg2 & 0x7fu), in_df, eax, ebx, ecx, edi, esi, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_eax = (XI_AT(-24) operator_delete(ebx, out_eax, out_ecx));
    }
E_102464ac:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)esi;
    return (uint32_t)eax;
}

#undef SqsIopCommandEntry
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_read_bgw_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a21) bgm_read_bgw_header(((a0) == 0x10246429u ? 1u : (a0) == 0x1024644eu ? 2u : (a0) == 0x10246462u ? 3u : (a0) == 0x10246474u ? 4u : (a0) == 0x10246479u ? 5u : (a0) == 0x1024647eu ? 6u : (a0) == 0x102464acu ? 7u : 0u), (void *)(uintptr_t)(a1), (struct o_10035fb0_v13 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (a17), (struct o_10023290_1 *)(uintptr_t)(a18), (a19), (a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
