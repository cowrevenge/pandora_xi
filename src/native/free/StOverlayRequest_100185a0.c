/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100185a0 */
#define XI_TYPED
#include "StOverlayRequest_100185a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "File_FindByKind_101be470.h"
#include "File_WriteChunked_101be590.h"
#include "XiFileBase_close_101be500.h"
#include "XiFileBase_getFileSize_101be510.h"
#include "operator_delete_10311bf0.h"

uintptr_t StOverlayRequest(uint32_t pnx_entry, uintptr_t self, struct o_10016e40_v149 *arg1, uint32_t arg2, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    uintptr_t l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_100185c2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x4u;
            goto E_100185d5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x4u;
            goto E_100185e8;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x4u;
            goto E_100185fa;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x4u;
            goto E_10018617;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10018623;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1001862d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10018633;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10018635;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1001864a;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_1001865a;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_4 = self;
    l_18.f_0 = (uintptr_t)arg1;
    *out_edi = self + 4u;
    *out_ecx = self + 4u;
    *out_edx = in_edx;
    t1 = (XI_AT(-28) XiFileBase_getFileSize((uintptr_t)arg1, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) <= 0)
    {
        eax = t1;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1001865a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_100185c2:;
    l_18.f_0 = esi;
    *out_eax = eax;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t4 = (uint32_t)(XI_AT(-28) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t5 = (uint32_t)(*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
        loc_4 = self;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1001865a;
    }
    edx = t5;
    ebx = t4;
E_100185d5:;
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)arg1;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t6 = (XI_AT(-36) File_FindByKind((void *)(self + 4u), (struct o_100013c0_t3 *)(&arg_at_4), (uintptr_t)arg1, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    if (((int32_t)t6) <= 0)
    {
        ecx = t7;
        goto L_10018623;
    }
    eax = t6;
    edx = t8;
E_100185e8:;
    l_18.f_0 = esi;
    l_1c.f_0 = ebx;
    l_20.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self + 4u;
        t9 = (XI_AT(-36) File_WriteChunked(0u, (struct o_100496f0_v2939 *)arg1, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (((int32_t)t9) >= 0)
    {
        edx = t11;
        goto L_10018617;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_100185fa:;
    l_18.f_0 = ebx;
    *out_eax = eax;
    t12 = (uint32_t)(XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
    l_18.f_0 = (uintptr_t)arg1;
    *out_edi = self + 4u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = (uintptr_t)arg1;
        t13 = ((XI_AT(-28) XiFileBase_close((uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return t13;
L_10018617:;
E_10018617:;
    l_18.f_0 = (uintptr_t)arg1;
    *out_edi = self + 4u;
    *out_ecx = self + 4u;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        ((XI_AT(-28) XiFileBase_close((uintptr_t)arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (uint32_t)(*out_ecx);
    ecx = t14;
L_10018623:;
E_10018623:;
    if (((int32_t)esi) <= 0)
    {
        eax = 0u;
        edx = 0u;
        edi = 0u;
        goto L_1001864a;
    }
    eax = 0u;
    edx = 0u;
    edi = 0u;
L_1001862d:;
E_1001862d:;
    if ((uint32_t)eax <= arg2)
    {
        cf = (uint32_t)eax < arg2;
        pf = PARITY((uint8_t)((uint32_t)eax - arg2));
        zf = eax == arg2;
        sf = ((int32_t)((uint32_t)eax - arg2)) < 0;
        of = (((uint32_t)eax ^ arg2) & ((uint32_t)eax ^ ((uint32_t)eax - arg2))) >> 0x1fu;
    }
    else
    {
    E_10018633:;
        eax = 0u;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    }
E_10018635:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)esi))
    {
        edi = (uint32_t)edi + (((uint32_t)((int8_t)(*(uint8_t *)(ebx + edx)))) << (((uint32_t)eax * 4u) & 0x1fu));
        eax = (uint32_t)eax + 1u;
        edx = (uint32_t)edx + 1u;
        goto L_1001862d;
    }
    ecx = (uint32_t)eax * 4u;
    edi = (uint32_t)edi + (((uint32_t)((int8_t)(*(uint8_t *)(ebx + edx)))) << (((uint32_t)eax * 4u) & 0x1fu));
    eax = (uint32_t)eax + 1u;
    edx = (uint32_t)edx + 1u;
L_1001864a:;
E_1001864a:;
    l_18.f_0 = ebx;
    *out_eax = eax;
    t15 = (uint32_t)(XI_AT(-28) operator_delete(ebx, &pnx_callee_eax, out_ecx));
    ((struct o_100185a0_1 *)l_4)->f_8 = edi;
    eax = t15;
    loc_4 = l_4;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1001865a:;
E_1001865a:;
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StOverlayRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a17) StOverlayRequest(((a0) == 0x100185c2u ? 1u : (a0) == 0x100185d5u ? 2u : (a0) == 0x100185e8u ? 3u : (a0) == 0x100185fau ? 4u : (a0) == 0x10018617u ? 5u : (a0) == 0x10018623u ? 6u : (a0) == 0x1001862du ? 7u : (a0) == 0x10018633u ? 8u : (a0) == 0x10018635u ? 9u : (a0) == 0x1001864au ? 10u : (a0) == 0x1001865au ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10016e40_v149 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
