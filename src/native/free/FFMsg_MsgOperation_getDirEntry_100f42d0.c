/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f42d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "pol_viewer_api_slot_e6c_10310ed5.h"
#include "pol_viewer_api_slot_e88_10310f22.h"
#include "pol_viewer_api_slot_e8c_10310f2d.h"

uintptr_t FFMsg_MsgOperation_getDirEntry(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, struct o_10004ed0_0 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_sf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f42e2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f42e9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4300;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4318;
        case 5:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4348;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f435a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4364;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4390;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4395;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43a0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43ba;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43c4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43d9;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43e1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43e9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f43f4;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            self = (uint32_t)machine_edi - 0x218u;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4402;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f440f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4411;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4419;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f441b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f443f;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f446a;
        case 24:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4474;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4487;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            sf = in_sf;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100f4492;
        default:
            break;
    }
    if ((uint32_t)arg1 > 3u)
    {
        goto L_100f4492;
    }
E_100f42e2:;
    switch ((uint32_t)arg1)
    {
        case 3:
            goto L_100f42e9;
        case 0:
            goto L_100f4300;
        case 1:
            goto L_100f4348;
        case 2:
            goto L_100f446a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f42e9:;
E_100f42e9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((((int32_t)((struct o_100f42d0_1 *)self)->f_208) < 0) - 1u) & 3u;
L_100f4300:;
E_100f4300:;
    ((struct o_100f42d0_1 *)self)->f_210 = 0u;
    ((struct o_100f42d0_1 *)self)->f_214 = 0u;
    ((struct o_100f42d0_1 *)self)->f_218 = 0u;
    ((struct o_100f42d0_1 *)self)->f_10 = (uint16_t)0u;
L_100f4318:;
E_100f4318:;
    t12 = ((struct o_100f42d0_1 *)self)->f_210;
    *out_eax = t12;
    t13 = pol_viewer_api_slot_e8c((void *)(*out_ecx), (*out_edx));
    ((struct o_100f42d0_1 *)self)->f_208 = t13;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f4348:;
E_100f4348:;
    if (((int32_t)((struct o_100f42d0_1 *)self)->f_218) <= 0)
    {
        ecx = self;
        goto L_100f43ba;
    }
    eax = ((struct o_100f42d0_1 *)self)->f_218;
E_100f435a:;
    if (((int32_t)((struct o_100f42d0_1 *)self)->f_214) >= ((int32_t)eax))
    {
        goto L_100f4390;
    }
    ecx = ((struct o_100f42d0_1 *)self)->f_214;
E_100f4364:;
    t2 = (uintptr_t)(((unsigned char *)self + XI_BY(0x224, 0x270) + ((int32_t)((uint32_t)ecx)) * 520));
    arg2->f_0 = t2;
    t3 = (uint32_t)((struct o_100f42d0_1 *)self)->f_214 + 1u;
    ((struct o_100f42d0_1 *)self)->f_214 = t3;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x18u;
L_100f4390:;
E_100f4390:;
    if (((int32_t)eax) >= 5)
    {
        goto L_100f43a0;
    }
E_100f4395:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x17u;
L_100f43a0:;
E_100f43a0:;
    t4 = ((struct o_100f42d0_1 *)self)->f_210;
    ((struct o_100f42d0_1 *)self)->f_218 = 0u;
    ((struct o_100f42d0_1 *)self)->f_214 = 0u;
    ((struct o_100f42d0_1 *)self)->f_210 = (uint32_t)((uint32_t)eax + t4);
    ((struct o_100f42d0_1 *)self)->f_10 = (uint16_t)0u;
    ecx = (uint32_t)eax + t4;
L_100f43ba:;
E_100f43ba:;
    if (((int32_t)((struct o_100f42d0_1 *)self)->f_208) >= 0)
    {
        eax = ((struct o_100f42d0_1 *)self)->f_208;
        goto L_100f43f4;
    }
    eax = ((struct o_100f42d0_1 *)self)->f_208;
E_100f43c4:;
    t5 = ((struct o_100f42d0_1 *)self)->f_10;
    ((struct o_100f42d0_1 *)self)->f_10 = (uint16_t)((uint16_t)((((uint32_t)eax & 0xffff0000u) | t5) + 1u));
    if (((uint16_t)t5) <= 0xau)
    {
        goto L_100f4318;
    }
E_100f43d9:;
    if (arg3 != 0)
    {
    E_100f43e1:;
        t6 = ((struct o_100f42d0_1 *)self)->f_208;
        *((uintptr_t *)arg3) = t6;
    }
E_100f43e9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x14u;
L_100f43f4:;
E_100f43f4:;
    *out_eax = eax;
    *out_edx = in_edx;
    t7 = pol_viewer_api_slot_e88((void *)(*out_ecx), (*out_edx));
    t8 = (*out_edx);
    if (t7 != 0)
    {
        eax = t7;
        edx = t8;
        sf = ((int32_t)t7) < 0;
        goto L_100f440f;
    }
E_100f4402:;
    ((struct o_100f42d0_1 *)self)->f_218 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f440f:;
E_100f440f:;
    if (!sf)
    {
        goto L_100f443f;
    }
E_100f4411:;
    if (arg3 != 0)
    {
    E_100f4419:;
        *((uintptr_t *)arg3) = eax;
    }
E_100f441b:;
    t9 = ((struct o_100f42d0_1 *)self)->f_208;
    pol_viewer_api_slot_e6c((void *)(*out_ecx), (*out_edx));
    ((struct o_100f42d0_1 *)self)->f_208 = 0xffffffffu;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x14u;
L_100f443f:;
E_100f443f:;
    t10 = ((struct o_100f42d0_1 *)self)->f_208;
    pol_viewer_api_slot_e6c((void *)(*out_ecx), (*out_edx));
    t11 = ((struct o_100f42d0_1 *)self)->f_218;
    ((struct o_100f42d0_1 *)self)->f_208 = 0xffffffffu;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (((int32_t)t11) <= 0) + 0x16u;
L_100f446a:;
E_100f446a:;
    if (((int32_t)((struct o_100f42d0_1 *)self)->f_208) >= 0)
    {
        eax = ((struct o_100f42d0_1 *)self)->f_208;
    E_100f4474:;
        pol_viewer_api_slot_e6c((void *)(*out_ecx), (*out_edx));
        ((struct o_100f42d0_1 *)self)->f_208 = 0xffffffffu;
    }
E_100f4487:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_100f4492:;
E_100f4492:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_getDirEntry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a12) FFMsg_MsgOperation_getDirEntry(((a0) == 0x100f42e2u ? 1u : (a0) == 0x100f42e9u ? 2u : (a0) == 0x100f4300u ? 3u : (a0) == 0x100f4318u ? 4u : (a0) == 0x100f4348u ? 5u : (a0) == 0x100f435au ? 6u : (a0) == 0x100f4364u ? 7u : (a0) == 0x100f4390u ? 8u : (a0) == 0x100f4395u ? 9u : (a0) == 0x100f43a0u ? 10u : (a0) == 0x100f43bau ? 11u : (a0) == 0x100f43c4u ? 12u : (a0) == 0x100f43d9u ? 13u : (a0) == 0x100f43e1u ? 14u : (a0) == 0x100f43e9u ? 15u : (a0) == 0x100f43f4u ? 16u : (a0) == 0x100f4402u ? 17u : (a0) == 0x100f440fu ? 18u : (a0) == 0x100f4411u ? 19u : (a0) == 0x100f4419u ? 20u : (a0) == 0x100f441bu ? 21u : (a0) == 0x100f443fu ? 22u : (a0) == 0x100f446au ? 23u : (a0) == 0x100f4474u ? 24u : (a0) == 0x100f4487u ? 25u : (a0) == 0x100f4492u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
