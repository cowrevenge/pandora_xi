/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102eb17e */
#define XI_TYPED
#include "CD3DXAssembler_DecodeMask_102eb17e.h"

/* not converted yet: CD3DXAssembler_Error */
#ifdef XI_JUDGE32
#include "CD3DXAssembler_Error_102ea931.h"
#ifdef XI_STACK
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CD3DXAssembler_Error(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, ...) ((uintptr_t)(uint32_t)(CD3DXAssembler_Error)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CD3DXAssembler_Error(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CD3DXAssembler_Error(sp, ...) (CD3DXAssembler_Error)(__VA_ARGS__)
#endif
uintptr_t CD3DXAssembler_DecodeMask(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_zf, uintptr_t machine_ebx, struct o_10004f10_18 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb192;
        case 2:
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb19c;
        case 3:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb19e;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1a6;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1a8;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1ad;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1b0;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1b5;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1ba;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1c1;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1c5;
        case 12:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1ca;
        case 13:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1d4;
        case 14:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1d6;
        case 15:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1e0;
        case 16:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1e5;
        case 17:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1e8;
        case 18:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1eb;
        case 19:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1f5;
        case 20:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb1ff;
        case 21:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb20b;
        case 22:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb21c;
        case 23:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (uintptr_t)((struct o_10004f10_18 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            zf = (uint32_t)in_zf;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_102eb221;
        default:
            break;
    }
    if (arg_0x4 == 0)
    {
        goto L_102eb21c;
    }
    esi = arg_0x4;
E_102eb192:;
    if ((*((uint8_t *)esi)) == 0u)
    {
        goto L_102eb21c;
    }
    ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)esi));
E_102eb19c:;
    eax = 0u;
    edx = (uintptr_t)((struct o_10004f10_18 *)esi);
L_102eb19e:;
E_102eb19e:;
    if (((int8_t)ecx) > 119)
    {
        ecx = (uint32_t)((int8_t)ecx);
        goto L_102eb1e0;
    }
    zf = ((uint32_t)((int8_t)ecx)) == 0x77u;
    ecx = (uint32_t)((int8_t)ecx);
E_102eb1a6:;
    if (zf)
    {
        goto L_102eb1d6;
    }
E_102eb1a8:;
    if (ecx == 0x61u)
    {
        goto L_102eb1d6;
    }
    ecx = (uint32_t)ecx - 0x61u;
E_102eb1ad:;
    if (ecx == 1u)
    {
        goto L_102eb1eb;
    }
    ecx = (uint32_t)ecx - 1u;
E_102eb1b0:;
    if (ecx == 5u)
    {
        goto L_102eb1f5;
    }
    ecx = (uint32_t)ecx - 5u;
E_102eb1b5:;
    if (ecx != 0xbu)
    {
        ecx = (uint32_t)ecx - 0xbu;
        goto L_102eb1ff;
    }
L_102eb1ba:;
E_102eb1ba:;
    eax = (uint32_t)eax | 0x10000u;
    ecx = 0u;
L_102eb1c1:;
E_102eb1c1:;
    if (edx == esi)
    {
        goto L_102eb1ca;
    }
E_102eb1c5:;
    if ((uint32_t)ecx <= (uint32_t)arg_0x4)
    {
        goto L_102eb1ff;
    }
L_102eb1ca:;
E_102eb1ca:;
    arg_0x4 = ecx;
    if (((struct o_10004f10_v370 *)edx)[1].f_0 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)edx)[1].f_0;
        edx = (uintptr_t)((((struct o_10004f10_v370 *)edx) + (1)));
        goto L_102eb19e;
    }
E_102eb1d4:;
L_102eb221:;
E_102eb221:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_ebp = in_ebp;
    return eax;
L_102eb1d6:;
E_102eb1d6:;
    eax = (uint32_t)eax | 0x80000u;
    ecx = 3u;
    goto L_102eb1c1;
L_102eb1e0:;
E_102eb1e0:;
    if (ecx == 0x78u)
    {
        goto L_102eb1ba;
    }
    ecx = (uint32_t)ecx - 0x78u;
E_102eb1e5:;
    if (ecx == 1u)
    {
        goto L_102eb1f5;
    }
    ecx = (uint32_t)ecx - 1u;
E_102eb1e8:;
    if (ecx != 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        goto L_102eb1ff;
    }
L_102eb1eb:;
E_102eb1eb:;
    eax = (uint32_t)eax | 0x40000u;
    ecx = 2u;
    goto L_102eb1c1;
L_102eb1f5:;
E_102eb1f5:;
    eax = (uint32_t)eax | 0x20000u;
    ecx = 1u;
    goto L_102eb1c1;
L_102eb1ff:;
E_102eb1ff:;
    *out_ebx = self;
    {
        l_10.f_0 = esi;
        CD3DXAssembler_Error(-28, 0x0u, self, (uintptr_t)(&g_10346784), 0u, 0u, 0u, reg_eax, (*out_ebp), (*out_ebx), reg_edi, (*out_esi), 0u, 0u, 0u, in_zf, reg_edi, (*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, self, (uintptr_t)(&g_10346784));
    }
E_102eb20b:;
    ((struct o_102eb17e_1 *)self)->f_98 = 1u;
    eax = 0u;
    goto L_102eb221;
L_102eb21c:;
E_102eb21c:;
    eax = 0xf0000u;
    goto L_102eb221;
    return 0u;
}

#undef CD3DXAssembler_Error
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_DecodeMask(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXAssembler_DecodeMask(((a0) == 0x102eb192u ? 1u : (a0) == 0x102eb19cu ? 2u : (a0) == 0x102eb19eu ? 3u : (a0) == 0x102eb1a6u ? 4u : (a0) == 0x102eb1a8u ? 5u : (a0) == 0x102eb1adu ? 6u : (a0) == 0x102eb1b0u ? 7u : (a0) == 0x102eb1b5u ? 8u : (a0) == 0x102eb1bau ? 9u : (a0) == 0x102eb1c1u ? 10u : (a0) == 0x102eb1c5u ? 11u : (a0) == 0x102eb1cau ? 12u : (a0) == 0x102eb1d4u ? 13u : (a0) == 0x102eb1d6u ? 14u : (a0) == 0x102eb1e0u ? 15u : (a0) == 0x102eb1e5u ? 16u : (a0) == 0x102eb1e8u ? 17u : (a0) == 0x102eb1ebu ? 18u : (a0) == 0x102eb1f5u ? 19u : (a0) == 0x102eb1ffu ? 20u : (a0) == 0x102eb20bu ? 21u : (a0) == 0x102eb21cu ? 22u : (a0) == 0x102eb221u ? 23u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
