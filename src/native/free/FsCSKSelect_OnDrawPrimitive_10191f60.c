/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10191f60 */
#define XI_TYPED
#include "FsCSKSelect_OnDrawPrimitive_10191f60.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "FsCSKLogic_getSelectShapeRow_10191960.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

/* not converted yet: FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step */
#ifdef XI_JUDGE32
#include "FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step_101921f0.h"
#define FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step(a0) ((uintptr_t)(uint32_t)(FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step(uintptr_t);
#endif
uintptr_t FsCSKSelect_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1003d9a0_v107 **)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_1003d9a0_v107 *l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    struct o_10191f60_v117 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_1014a460_v6 *t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10191f89;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10191f96;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10191f9c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            *out_ebp = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10191fa0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_edi;
            goto E_10191fc5;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_10191fd0;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_10191fd2;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_10191fe1;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_10191fe6;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_24 = l_24.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_10191fe9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10192017;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1019201d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10192029;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1019203a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_1019206c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_10192098;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_101920b4;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1001e410_v3 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = (uintptr_t)l_14;
            loc_10 = l_10.f_0;
            goto E_101920b5;
        default:
            break;
    }
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    t1 = ((struct o_10191f60_1 *)self)->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = in_edx;
        ebx = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_10191f89:;
        if (((struct o_10191f60_1 *)self)->f_18->f_8 == 1u)
        {
        E_10191f9c:;
            ((struct o_10191f60_v125 *)eax)->f_62 = (uint8_t)1u;
        }
        else
        {
        E_10191f96:;
            ((struct o_10191f60_v125 *)eax)->f_62 = (uint8_t)0u;
        }
    E_10191fa0:;
        l_24.f_0 = (uintptr_t)(&l_8);
        t2 = (uint32_t)((int16_t)((struct o_10191f60_1 *)self)->f_8->f_4c);
        l_c.f_0 = t2;
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = t2;
        t3 = (uint32_t)CTkMenuCtrlData_GetOrignalRect((struct o_1011a710_0 *)((struct o_10191f60_1 *)self)->f_8, (uintptr_t)(&l_8));
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (FsCSKLogic_getSelectShapeRow((struct o_10191960_0 *)((struct o_10191f60_1 *)self)->f_18, &pnx_callee_eax), ((struct o_1014a460_v6 *)pnx_callee_eax));
        }
        t6 = (*out_edx);
        if (t5 == 0)
        {
            eax = (uintptr_t)t5;
            edx = t6;
            ebx = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
        }
        else
        {
            eax = (uintptr_t)t5;
        E_10191fc5:;
            l_24.f_0 = in_ebx;
            l_10.f_0 = 1u;
            l_14 = (struct o_1003d9a0_v107 *)((struct o_1014a460_v6 *)eax);
            ebx = in_ebx;
            ebp = 1u;
            loc_24 = in_ebx;
            loc_10 = 1u;
            loc_14 = (uintptr_t)((struct o_1014a460_v6 *)eax);
        L_10191fd2:;
        E_10191fd2:;
            if (((struct o_10191f60_v148 *)loc_14)->f_0 == 0)
            {
                eax = ((struct o_10191f60_v148 *)loc_14)->f_0;
                ecx = (uintptr_t)(*((struct o_10191f60_1 *)self)->f_14);
                edx = (uintptr_t)((struct o_10191f60_1 *)self)->f_14;
            E_10191fe6:;
                esi = ((struct o_10005a40_v6773 *)ecx)->f_4c;
            }
            else
            {
                eax = ((struct o_10191f60_v148 *)loc_14)->f_0;
                ecx = (uintptr_t)(*((struct o_10191f60_1 *)self)->f_14);
                edx = (uintptr_t)((struct o_10191f60_1 *)self)->f_14;
            E_10191fe1:;
                esi = ((uint32_t *)ecx)[(int32_t)((uint32_t)eax)];
            }
        E_10191fe9:;
            l_28.f_0 = eax;
            *out_eax = eax;
            t7 = ((uint32_t)FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step(eax));
            l_28.f_0 = 1u;
            l_2c.f_0 = 1u;
            l_30.f_0 = ebp;
            l_34.f_0 = (uintptr_t)(&l_8);
            *out_ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t7);
            *out_edi = self;
            (XI_AT(-56) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10191f60_1 *)self)->f_8, 1u, (uintptr_t)(&l_8), ebp, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
            if (esi == 0)
            {
                edx = (uint32_t)((int16_t)l_6);
                ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t7);
            }
            else
            {
                eax = (uint32_t)((int16_t)l_8);
                edx = (uint32_t)((int16_t)l_6);
                ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)t7);
            E_10192017:;
                if (l_c.f_0 != ebp)
                {
                E_1019206c:;
                    l_28.f_0 = 0u;
                    l_2c.f_0 = 0u;
                    l_30.f_0 = 0u;
                    t11 = ((-(((uint8_t)(((uint8_t)ebx) - 1u)) != 0u)) & 0x40405870u) + 0x40402810u;
                    l_34.f_0 = t11;
                    l_38.f_0 = 0x3f800000u;
                    l_3c.f_0 = 0x3f800000u;
                    l_40.f_0 = edx;
                    l_44.f_0 = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-72) YmMenuShape_ExtraDraw(0u, esi, 0x3f800000u, t11, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t12 = (*out_edx);
                    edx = t12;
                    ebx = t11;
                }
                else
                {
                E_1019201d:;
                    if (((int16_t)((struct o_10191f60_1 *)self)->f_8->f_5e) <= 0)
                    {
                    E_1019203a:;
                        l_28.f_0 = 0u;
                        l_2c.f_0 = 0u;
                        l_30.f_0 = 0u;
                        t9 = ((-(((uint8_t)(((uint8_t)ebx) - 1u)) != 0u)) & 0x40402810u) + 0x40402810u;
                        l_34.f_0 = t9;
                        l_38.f_0 = 0x3f800000u;
                        l_3c.f_0 = 0x3f800000u;
                        l_40.f_0 = edx;
                        l_44.f_0 = eax;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-72) YmMenuShape_ExtraDraw(0u, esi, 0x3f800000u, t9, 0u, 0u, eax, edx, 0x3f800000u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t10 = (*out_edx);
                        edx = t10;
                        ebx = t9;
                        ebp = l_10.f_0;
                    }
                    else
                    {
                        ecx = (uintptr_t)((struct o_10191f60_1 *)self)->f_8;
                        ebp = ((uint32_t)ebp & 0xffff0000u) | ((struct o_10191f60_1 *)self)->f_8->f_5e;
                    E_10192029:;
                        l_28.f_0 = ebp;
                        l_2c.f_0 = 0x1eu;
                        l_30.f_0 = edx;
                        l_34.f_0 = eax;
                        l_38.f_0 = esi;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            *out_ecx = ecx;
                            ((XI_AT(-60) CTkMenuCtrlData_Blur4Draw(esi, eax, edx, 0x1eu, ebp, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
                        }
                        t8 = (*out_edx);
                        edx = t8;
                        ebp = l_10.f_0;
                    }
                }
            }
        E_10192098:;
            t13 = (uintptr_t)((l_14 + (1)));
            l_14 = (struct o_1003d9a0_v107 *)t13;
            l_10.f_0 = (uint32_t)((uint32_t)ebp + 1u);
            if (((int32_t)ebp) < 10)
            {
                loc_14 = t13;
                loc_10 = (uint32_t)ebp + 1u;
                ebp = (uint32_t)ebp + 1u;
                goto L_10191fd0;
            }
            eax = ebp;
        E_101920b4:;
            ebx = l_24.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
        }
    }
E_101920b5:;
    *out_ebx = ebx;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    *out_edx = edx;
    return eax;
L_10191fd0:;
E_10191fd0:;
    loc_24 = l_24.f_0;
    goto L_10191fd2;
    return 0u;
}

#undef FsCSKSelect_FsCSKSelect_OnDrawPrimitive_inner_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKSelect_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) FsCSKSelect_OnDrawPrimitive(((a0) == 0x10191f89u ? 1u : (a0) == 0x10191f96u ? 2u : (a0) == 0x10191f9cu ? 3u : (a0) == 0x10191fa0u ? 4u : (a0) == 0x10191fc5u ? 5u : (a0) == 0x10191fd0u ? 6u : (a0) == 0x10191fd2u ? 7u : (a0) == 0x10191fe1u ? 8u : (a0) == 0x10191fe6u ? 9u : (a0) == 0x10191fe9u ? 10u : (a0) == 0x10192017u ? 11u : (a0) == 0x1019201du ? 12u : (a0) == 0x10192029u ? 13u : (a0) == 0x1019203au ? 14u : (a0) == 0x1019206cu ? 15u : (a0) == 0x10192098u ? 16u : (a0) == 0x101920b4u ? 17u : (a0) == 0x101920b5u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
