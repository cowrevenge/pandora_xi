/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c5c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_dtor_100c5c00.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CMoSchedularTask_do_Stop_100543a0.h"
#include "CMoTask_unlink_from_list_10055250.h"
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CYyModel_Destructor_1002b550.h"
#include "MathVector_Nop_100279a0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "XiControlActor_dtor_100a8ca0.h"
#include "XiSkeletonActor_DeleteAllResp_100d44f0.h"
#include "YmElem_release_owned_object_1006c270.h"
#include "YmResource_fn_10071050_10071050.h"

void XiSkeletonActor_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100c5c14u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c14;
    case 0x100c5c19u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c19;
    case 0x100c5c1du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c1d;
    case 0x100c5c21u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c21;
    case 0x100c5c23u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c23;
    case 0x100c5c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c3d;
    case 0x100c5c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c47;
    case 0x100c5c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c4d;
    case 0x100c5c51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c51;
    case 0x100c5c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c57;
    case 0x100c5c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c65;
    case 0x100c5c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c6f;
    case 0x100c5c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c8d;
    case 0x100c5c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5c92;
    case 0x100c5ca0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5ca0;
    case 0x100c5caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cae;
    case 0x100c5cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cb8;
    case 0x100c5cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cc5;
    case 0x100c5cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cd6;
    case 0x100c5cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cde;
    case 0x100c5cefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cef;
    case 0x100c5cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5cf7;
    case 0x100c5d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5d01;
    case 0x100c5d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100c5d12;
    default: break;
    }
E_100c5c00:
    xi_st32(self + (0), (uint32_t)(0x10330f40u));
    if (xi_ld32(self + (1892)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (1892));
E_100c5c14:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            edx = in_edx;
        }
        else
        {
E_100c5c19:
            if (eax == 0u)
            {
E_100c5c21:
                edi = 0u;
            }
            else
            {
E_100c5c1d:
                edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100c5c23:
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, edi), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            *out_edx = t3;
            pnx_esp = pnx_sp0_src - 0x0u;
            (CMoSchedularTask_do_Stop(0u, XI_CAST(unsigned char *, t2), edi, in_ebx, edi, edx, in_esi, in_fswx, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x10u), edi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
            t4 = (*out_edx);
            xi_st32(self + (1892), (uint32_t)(0u));
            edx = t4;
        }
    }
E_100c5c3d:
    if (xi_ld32(self + (2068)) == 0u)
    {
        eax = xi_ld32(self + (2068));
    }
    else
    {
        eax = xi_ld32(self + (2068));
E_100c5c47:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100c5c4d:
            if (eax != 0u)
            {
E_100c5c51:
                if (ecx != 0u)
                {
                    edi = ecx;
E_100c5c57:
                    *out_eax = eax;
                    *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
                    t5 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, ecx), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t6 = (*out_ecx);
                    t7 = (*out_edx);
                    *out_edx = t7;
                    pnx_esp = pnx_sp0_src - 0x0u;
                    t8 = (CMoSchedularTask_do_Stop(0u, XI_CAST(unsigned char *, t6), edi, in_ebx, edi, edx, in_esi, in_fswx, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x10u), edi, &pnx_callee_af, &pnx_callee_cf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), (*out_eax));
                    t9 = (*out_edx);
                    eax = t8;
                    edx = t9;
                }
            }
E_100c5c65:
            xi_st32(self + (2068), (uint32_t)(0u));
        }
    }
E_100c5c6f:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = (uint32_t)(uintptr_t)((XiActor_DeleteAttachments(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t11 = (*out_edx);
    *out_edx = t11;
    (XiSkeletonActor_DeleteAllResp((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    if (xi_ld32(self + (2148)) == 0u)
    {
        eax = xi_ld32(self + (2148));
        edx = t12;
    }
    else
    {
        eax = xi_ld32(self + (2148));
        edx = t12;
E_100c5c8d:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
E_100c5c92:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t13 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t14 = (*out_edx);
            *out_edx = t14;
            t15 = YmResource_fn_10071050(eax, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
E_100c5ca0:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (t17 != (uint32_t)(uintptr_t)(self))
    {
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
E_100c5cae:
        if (xi_ld8(self + (249)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (249));
E_100c5cb8:
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            (CTkInputCtrl_FreeNotice(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t19 = (*out_edx);
            edx = t19;
        }
    }
E_100c5cc5:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1048a358u + xi_ld32(self + (2544)) * 4u)) != 0u)
    {
        eax = xi_ld32(self + (2544));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x1048a358u + xi_ld32(self + (2544)) * 4u));
E_100c5cd6:
        xi_st32(XI_PTR(unsigned char *, 0x1048a358u + eax * 4u), (uint32_t)(ecx - 1u));
    }
E_100c5cde:
    if (xi_ld32(XI_PTR(unsigned char *, 0x1048a368u + xi_ld32(self + (2556)) * 4u)) == 0u)
    {
        eax = xi_ld32(self + (2556));
    }
    else
    {
        eax = xi_ld32(self + (2556));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x1048a368u + xi_ld32(self + (2556)) * 4u));
E_100c5cef:
        xi_st32(XI_PTR(unsigned char *, 0x1048a368u + eax * 4u), (uint32_t)(ecx - 1u));
    }
E_100c5cf7:
    if (xi_ld32(self + (2568)) != 0u)
    {
        ecx = xi_ld32(self + (2568));
E_100c5d01:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t20 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x8u;
        t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t22 = (*out_edx);
        xi_st32(self + (2568), (uint32_t)(0u));
        eax = t21;
        edx = t22;
    }
E_100c5d12:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t23 = (MathVector_Nop(), 0u);
    t24 = (*out_edx);
    t25 = (uint32_t)(uintptr_t)((YmElem_release_owned_object((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8f0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax)));
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (uint32_t)(uintptr_t)((CMoTask_unlink_from_list((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8c8u)), 0u));
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (uint32_t)(uintptr_t)((ActorHandle_Destructor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7a8u)), 0u));
    t30 = (*out_edx);
    t31 = (uint32_t)(uintptr_t)((CYyModel_Destructor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), eax, t30, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t32 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t32;
    XiControlActor_dtor((unsigned char *)(uintptr_t)(uintptr_t)(self), pnx_esp); return;
    return;
}
