/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f750 */
#define XI_TYPED
#include "CBaseRenderer_SendRepaint_1025f750.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

/* not converted yet: CBaseFilter_NotifyEvent */
#ifdef XI_JUDGE32
#include "CBaseFilter_NotifyEvent_10261a00.h"
#ifdef XI_STACK
#define CBaseFilter_NotifyEvent(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CBaseFilter_NotifyEvent)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define CBaseFilter_NotifyEvent(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CBaseFilter_NotifyEvent)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CBaseFilter_NotifyEvent(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CBaseFilter_NotifyEvent(sp, ...) (CBaseFilter_NotifyEvent)(__VA_ARGS__)
#endif
void CBaseRenderer_SendRepaint(uint32_t pnx_entry, uintptr_t self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_24;
    uintptr_t l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f78a;
        case 2:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f794;
        case 3:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f79e;
        case 4:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f7a5;
        case 5:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f7ae;
        case 6:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f7b2;
        case 7:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f7b7;
        case 8:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_edi = l_18;
            in_esi = l_14;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f7b9;
        case 9:
            eax = (uintptr_t)((struct o_1025f750_9 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = l_18;
            in_esi = l_14;
            self = machine_edi - 0x94u;
            *out_edi = l_18;
            *out_esi = l_14;
            goto E_1025f7ce;
        default:
            break;
    }
E_1025f750:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327798;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = self;
    l_14 = in_esi;
    l_18 = in_edi;
    l_1c = (uint32_t)(self + 0x94u);
    l_10 = self + 0x94u;
    *out_ecx = self;
    *out_edx = in_edx;
    XI_CALL_AT(-24, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_4 = 0u;
    if (((struct o_1025f750_1 *)self)->f_60 != 0)
    {
        eax = ((struct o_1025f750_1 *)self)->f_60;
        ecx = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
    E_1025f78a:;
        if (((struct o_1025f750_1 *)self)->f_78->f_18 == 0)
        {
            eax = (uintptr_t)((struct o_1025f750_1 *)self)->f_78;
            ecx = ((struct o_1025f750_1 *)self)->f_78->f_18;
        }
        else
        {
            eax = (uintptr_t)((struct o_1025f750_1 *)self)->f_78;
            ecx = ((struct o_1025f750_1 *)self)->f_78->f_18;
        E_1025f794:;
            if (((struct o_1025f750_v45 *)eax)->f_a1 != 0u)
            {
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1025f750_v45 *)eax)->f_a1;
            }
            else
            {
            E_1025f79e:;
                if (((struct o_1025f750_1 *)self)->f_70 != 0)
                {
                    ecx = ((struct o_1025f750_1 *)self)->f_70;
                }
                else
                {
                    ecx = ((struct o_1025f750_1 *)self)->f_70;
                E_1025f7a5:;
                    if (((struct o_1025f750_1 *)self)->f_b0 == 1u)
                    {
                    E_1025f7ae:;
                        if (eax == 0)
                        {
                        E_1025f7b7:;
                            eax = 0u;
                        }
                        else
                        {
                        E_1025f7b2:;
                            eax = (uint32_t)eax + 0xcu;
                        }
                    E_1025f7b9:;
                        l_1c = 0u;
                        l_20 = eax;
                        l_24 = 5u;
                        *out_eax = eax;
                        *out_edx = edx;
                        t4 = CBaseFilter_NotifyEvent(-40, self, 5u, eax, 0u, out_eax);
                        t5 = (*out_edx);
                        l_1c = 0u;
                        t6 = (uint32_t)((uint32_t)((XI_AT(-32) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)self, 0u, t5, out_ecx, out_edx)), 0u));
                        t7 = (*out_ecx);
                        t8 = (uint32_t)(*out_edx);
                        eax = t6;
                        ecx = t7;
                        edx = t8;
                    }
                }
            }
        }
    }
E_1025f7ce:;
    l_1c = (uint32_t)(self + 0x94u);
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-24, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0x94u));
    t10 = (uint32_t)(*out_edx);
    t11 = l_c;
    *in_fs_base = t11;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return;
}

#undef CBaseFilter_NotifyEvent
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SendRepaint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) CBaseRenderer_SendRepaint(((a0) == 0x1025f78au ? 1u : (a0) == 0x1025f794u ? 2u : (a0) == 0x1025f79eu ? 3u : (a0) == 0x1025f7a5u ? 4u : (a0) == 0x1025f7aeu ? 5u : (a0) == 0x1025f7b2u ? 6u : (a0) == 0x1025f7b7u ? 7u : (a0) == 0x1025f7b9u ? 8u : (a0) == 0x1025f7ceu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
