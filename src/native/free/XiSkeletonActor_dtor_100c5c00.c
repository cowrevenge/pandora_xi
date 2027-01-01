/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c5c00 */
#define XI_TYPED
#include "XiSkeletonActor_dtor_100c5c00.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CYyModel_Destructor_1002b550.h"
#include "MathVector_Nop_100279a0.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiSkeletonActor_DeleteAllResp_100d44f0.h"
#include "YmElem_release_owned_object_1006c270.h"
#include "YmResource_fn_10071050_10071050.h"

/* not converted yet: CMoSchedularTask_do_Stop */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_do_Stop_100543a0.h"
#ifdef XI_STACK
#define CMoSchedularTask_do_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (CMoSchedularTask_do_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#else
#define CMoSchedularTask_do_Stop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (CMoSchedularTask_do_Stop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23))
#endif
#else
extern void CMoSchedularTask_do_Stop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSchedularTask_do_Stop(sp, ...) (CMoSchedularTask_do_Stop)(__VA_ARGS__)
#endif
/* not converted yet: XiActorHandle_GetActor */
#ifdef XI_JUDGE32
#include "XiActorHandle_GetActor_10081550.h"
#ifdef XI_STACK
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiActorHandle_GetActor(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(XiActorHandle_GetActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiActorHandle_GetActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiActorHandle_GetActor(sp, ...) (XiActorHandle_GetActor)(__VA_ARGS__)
#endif
void XiSkeletonActor_dtor(uint32_t pnx_entry, struct o_100c5c00_1 *self, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10054360_0 *machine_edi, struct o_100c5c00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_100c5c00_14 *t2;
    struct o_100013c0_v172 *t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c14;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c19;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c1d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c21;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c23;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c3d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c47;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c4d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c51;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c57;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c65;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c6f;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c8d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5c92;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5ca0;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cae;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cb8;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cc5;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cd6;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cde;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cef;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5cf7;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5d01;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100c5c00_14 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100c5d12;
        default:
            break;
    }
    self->f_0 = (struct o_100d4560_v312 *)c_10330f40;
    if (self->f_764 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)self->f_764;
    E_100c5c14:;
        if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
        {
            edx = in_edx;
        }
        else
        {
        E_100c5c19:;
            if (eax == 0)
            {
            E_100c5c21:;
                edi = 0u;
            }
            else
            {
            E_100c5c1d:;
                edi = (uintptr_t)(*((struct o_10054360_0 **)eax));
            }
        E_100c5c23:;
            *out_eax = eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10054360_0 *)edi), (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = ((struct o_100c5c00_14 *)(*out_ecx));
            t3 = (*out_edx);
            *out_edx = t3;
            {
                l_8.f_0 = in_edi;
                l_4.f_0 = in_esi;
                pnx_callee_eax = (*out_eax);
                (CMoSchedularTask_do_Stop(-16, 0x0u, (uintptr_t)t2, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_esi), (uintptr_t)((struct o_10054360_0 *)edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
            }
            t4 = (*out_edx);
            self->f_764 = 0;
            edx = t4;
        }
    }
E_100c5c3d:;
    if (self->f_814 == 0)
    {
        eax = (uintptr_t)self->f_814;
    }
    else
    {
        eax = (uintptr_t)self->f_814;
    E_100c5c47:;
        if ((*((struct o_10054360_0 **)eax)) != 0)
        {
            ecx = (uintptr_t)(*((struct o_10054360_0 **)eax));
        E_100c5c4d:;
            if (eax != 0)
            {
            E_100c5c51:;
                if (((struct o_10054360_0 *)ecx) != 0)
                {
                    edi = (uintptr_t)((struct o_10054360_0 *)ecx);
                E_100c5c57:;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t5 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)ecx, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t6 = ((void *)(*out_ecx));
                    t7 = (*out_edx);
                    *out_edx = t7;
                    {
                        l_8.f_0 = in_edi;
                        l_4.f_0 = in_esi;
                        pnx_callee_eax = (*out_eax);
                        t8 = (CMoSchedularTask_do_Stop(-16, 0x0u, (uintptr_t)t6, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_fswx, in_pf, in_sf, in_zf, (*out_esi), (uintptr_t)((struct o_10054360_0 *)edi), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
                    }
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
            }
        E_100c5c65:;
            self->f_814 = 0;
        }
    }
E_100c5c6f:;
    *out_eax = eax;
    t10 = ((XI_AT(-12) XiActor_DeleteAttachments(0u, (struct o_10082b10_1 *)self, (*out_eax), edx, (*out_esi), (struct o_10082b10_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t11 = (*out_edx);
    *out_edx = t11;
    ((XI_AT(-12) XiSkeletonActor_DeleteAllResp((struct o_100d44f0_0 *)self, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    if (self->f_864 == 0)
    {
        eax = (uintptr_t)self->f_864;
        edx = t12;
    }
    else
    {
        eax = (uintptr_t)self->f_864;
        edx = t12;
    E_100c5c8d:;
        if (((struct o_10004ed0_0 *)eax)->f_0 != 0)
        {
        E_100c5c92:;
            *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t13 = (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, (*out_edi), (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t14 = (*out_edx);
            *out_edx = t14;
            {
                *out_ecx = (uintptr_t)(&self->f_864);
                t15 = (XI_AT(-12) YmResource_fn_10071050((*out_eax), (*out_edi), (*out_esi), out_ecx, out_edx));
            }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
E_100c5ca0:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = XiActorHandle_GetActor(-12, (uintptr_t)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx);
    t18 = (*out_edx);
    if (t17 != (uintptr_t)self)
    {
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
    E_100c5cae:;
        if (self->f_f9 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_f9;
        E_100c5cb8:;
            *out_edx = edx;
            (XI_AT(-16) CTkInputCtrl_FreeNotice((struct o_10157660_0 *)g_1057876c, 0u, (*out_edx), out_ecx, out_edx));
            t19 = (*out_edx);
            edx = t19;
        }
    }
E_100c5cc5:;
    if (g_1048a358.a_0_4[(int32_t)((uint32_t)self->f_9f0)] != 0u)
    {
        eax = self->f_9f0;
        ecx = g_1048a358.a_0_4[(int32_t)((uint32_t)self->f_9f0)];
    E_100c5cd6:;
        g_1048a358.a_0_4[(int32_t)((uint32_t)eax)] = (uint32_t)((uint32_t)ecx - 1u);
    }
E_100c5cde:;
    if (g_1048a368.a_0_4[(int32_t)((uint32_t)self->f_9fc)] == 0u)
    {
        eax = self->f_9fc;
    }
    else
    {
        eax = self->f_9fc;
        ecx = g_1048a368.a_0_4[(int32_t)((uint32_t)self->f_9fc)];
    E_100c5cef:;
        g_1048a368.a_0_4[(int32_t)((uint32_t)eax)] = (uint32_t)((uint32_t)ecx - 1u);
    }
E_100c5cf7:;
    if (self->f_a08 != 0)
    {
        ecx = (uintptr_t)self->f_a08;
    E_100c5d01:;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100c5c00_v284 *)ecx)->f_0;
        t20 = ((struct o_100c5c00_v284 *)ecx)->f_0;
        t21 = XI_CALL_AT(-8, (uintptr_t)t20->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100c5c00_v284 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t22 = (*out_edx);
        self->f_a08 = 0;
        eax = t21;
        edx = t22;
    }
E_100c5d12:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = (uint32_t)MathVector_Nop();
    t24 = (*out_edx);
    t25 = (YmElem_release_owned_object((struct o_1006b3b0_v3 *)(&self->p_8f0), (*out_eax), (uintptr_t)(&self->p_8f0), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = CMoTask_unlink_from_list((uintptr_t)(&self->p_8c8));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = ActorHandle_Destructor((struct o_10002780_0 *)(&self->a_768[16]));
    t30 = (*out_edx);
    t31 = ((XI_AT(-12) CYyModel_Destructor((struct o_1002b550_0 *)(&self->p_674), (*out_eax), t30, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t32 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    (XI_AT(0) XiControlActor_dtor((struct o_100a8ca0_0 *)self));
    return;
}

#undef CMoSchedularTask_do_Stop
#undef XiActorHandle_GetActor
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a12) XiSkeletonActor_dtor(((a0) == 0x100c5c14u ? 1u : (a0) == 0x100c5c19u ? 2u : (a0) == 0x100c5c1du ? 3u : (a0) == 0x100c5c21u ? 4u : (a0) == 0x100c5c23u ? 5u : (a0) == 0x100c5c3du ? 6u : (a0) == 0x100c5c47u ? 7u : (a0) == 0x100c5c4du ? 8u : (a0) == 0x100c5c51u ? 9u : (a0) == 0x100c5c57u ? 10u : (a0) == 0x100c5c65u ? 11u : (a0) == 0x100c5c6fu ? 12u : (a0) == 0x100c5c8du ? 13u : (a0) == 0x100c5c92u ? 14u : (a0) == 0x100c5ca0u ? 15u : (a0) == 0x100c5caeu ? 16u : (a0) == 0x100c5cb8u ? 17u : (a0) == 0x100c5cc5u ? 18u : (a0) == 0x100c5cd6u ? 19u : (a0) == 0x100c5cdeu ? 20u : (a0) == 0x100c5cefu ? 21u : (a0) == 0x100c5cf7u ? 22u : (a0) == 0x100c5d01u ? 23u : (a0) == 0x100c5d12u ? 24u : 0u), (struct o_100c5c00_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (struct o_10054360_0 *)(uintptr_t)(a10), (struct o_100c5c00_1 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
