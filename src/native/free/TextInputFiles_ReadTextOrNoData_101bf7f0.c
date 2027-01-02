/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bf7f0 */
#define XI_TYPED
#include "TextInputFiles_ReadTextOrNoData_101bf7f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileImpl_fn_101bf710_101bf710.h"
#include "XiFileImpl_fn_101c2030_101c2030.h"
#include "operator_delete_10311bf0.h"
#include "pol_viewer_api_slot_1444_10311896.h"

uintptr_t TextInputFiles_ReadTextOrNoData(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf805;
        case 2:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf810;
        case 3:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf81a;
        case 4:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf823;
        case 5:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf84f;
        case 6:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf870;
        case 7:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf878;
        case 8:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf87c;
        case 9:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf87e;
        case 10:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf880;
        case 11:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf889;
        case 12:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf893;
        case 13:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf897;
        case 14:
            eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_ebp = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101bf8a0;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        *out_ecx = self;
        t1 = ((XI_AT(-20) XiFileImpl_fn_101c2030(arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((int32_t)t1) >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_101bf823;
    }
    ecx = t2;
E_101bf805:;
    eax = (uintptr_t)(g_1037cb94);
L_101bf810:;
E_101bf810:;
    t4 = *((uint8_t *)eax);
    *(uint8_t *)(arg2 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037cb94)) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t4;
        goto L_101bf810;
    }
    eax = (uintptr_t)(((uint8_t *)eax) + (1));
E_101bf81a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101bf823:;
E_101bf823:;
    *out_eax = eax;
    {
        l_10.f_0 = in_ebp;
        l_c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = (XI_AT(-24) Allocator_Generic(XI_ROOM((uint32_t)esi + 0x400u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-44) XiFileImpl_fn_101bf710((struct o_101bedd0_0 *)self, (uint32_t)esi + 0x400u, 0u, 1u, arg1, 0x24u, t5, 0u, (uint32_t)(*out_ebp), (*out_edi), (uint32_t)(*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((int32_t)t7) < 0)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
        ebp = t5;
        goto L_101bf878;
    }
    edx = t9;
    ebp = t5;
    esi = t7;
E_101bf84f:;
    *out_eax = arg4;
    *out_ecx = arg3;
    *out_edx = edx;
    t10 = pol_viewer_api_slot_1444((void *)(*out_ecx), (*out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        edi = t10;
        sf = ((int32_t)t10) < 0;
        goto L_101bf87e;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_101bf870:;
    edi = (uint32_t)esi - 0x208u;
L_101bf87c:;
E_101bf87c:;
    sf = ((int32_t)edi) < 0;
L_101bf87e:;
E_101bf87e:;
    if (sf)
    {
    E_101bf880:;
        eax = (uintptr_t)(g_1037cb94);
    L_101bf889:;
    E_101bf889:;
        t13 = *((uint8_t *)eax);
        *(uint8_t *)(arg2 + (uintptr_t)((uint8_t *)eax) - (uintptr_t)(g_1037cb94)) = (uint8_t)((uint8_t)t13);
        if (((uint8_t)t13) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
            goto L_101bf889;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
        edx = (uint32_t)(arg2 - (uintptr_t)(g_1037cb94));
    }
E_101bf893:;
    if (ebp != 0)
    {
    E_101bf897:;
        (XI_AT(-24) operator_delete(ebp, &pnx_callee_eax, out_ecx));
    }
E_101bf8a0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
L_101bf878:;
E_101bf878:;
    edi = arg2;
    goto L_101bf87c;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ReadTextOrNoData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a16) TextInputFiles_ReadTextOrNoData(((a0) == 0x101bf805u ? 1u : (a0) == 0x101bf810u ? 2u : (a0) == 0x101bf81au ? 3u : (a0) == 0x101bf823u ? 4u : (a0) == 0x101bf84fu ? 5u : (a0) == 0x101bf870u ? 6u : (a0) == 0x101bf878u ? 7u : (a0) == 0x101bf87cu ? 8u : (a0) == 0x101bf87eu ? 9u : (a0) == 0x101bf880u ? 10u : (a0) == 0x101bf889u ? 11u : (a0) == 0x101bf893u ? 12u : (a0) == 0x101bf897u ? 13u : (a0) == 0x101bf8a0u ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
