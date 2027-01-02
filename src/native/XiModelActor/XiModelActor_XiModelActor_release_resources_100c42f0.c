/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c42f0 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void XiModelActor_XiModelActor_release_resources(uint32_t pnx_entry, struct o_100c42f0_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100c42f0_1 *machine_esi, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct x_XiDateTime **t3;
    uintptr_t t4;
    struct o_10005a40_v6732 **t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100c430e;
        case 2:
            eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_esi = l_8.f_0;
            *out_esi = l_8.f_0;
            goto E_100c4313;
        case 3:
            eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100c4340;
        case 4:
            eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100c4344;
        case 5:
            eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_100c4346;
        case 6:
            eax = (uintptr_t)((struct o_1008a750_v9 *)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_100c4368;
        default:
            break;
    }
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    ((XI_AT(-12) XiActor_DeleteAttachments(0u, (struct o_10082b10_1 *)self, (uintptr_t)((struct o_1008a750_v9 *)(*out_eax)), in_edx, (*out_esi), (struct o_10082b10_1 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t1 = (*out_edx);
    l_c.f_0 = (uintptr_t)(&l_4);
    *out_eax = self->f_0;
    t2 = self->f_0;
    t3 = (struct x_XiDateTime **)XI_CALL_AT(-8, (uintptr_t)((struct o_100c42f0_v48 *)t2)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    if ((*t3) == 0)
    {
        loc_4 = (uintptr_t)self;
        loc_8 = in_esi;
    }
    else
    {
        eax = (uintptr_t)(*t3);
    E_100c430e:;
        if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
        {
            loc_4 = (uintptr_t)self;
            loc_8 = in_esi;
        }
        else
        {
        E_100c4313:;
            l_c.f_0 = (uintptr_t)(&l_4);
            *out_eax = (uintptr_t)(&l_4);
            *out_edx = self->f_0;
            t4 = self->f_0;
            t5 = (struct o_10005a40_v6732 **)XI_CALL_AT(-8, (uintptr_t)((struct o_100c42f0_v48 *)t4)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
            t6 = (*out_edx);
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-12) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*t5)->f_0, reg_edi, (*out_edx), (*out_esi), (struct o_10071ec0_1 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            l_c.f_0 = (uintptr_t)(&l_4);
            *out_eax = (uintptr_t)(&l_4);
            *out_edx = self->f_0;
            t7 = self->f_0;
            t8 = (uintptr_t *)XI_CALL_AT(-8, (uintptr_t)((struct o_100c42f0_v48 *)t7)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
            t9 = (*out_edx);
            if ((*t8) == 0)
            {
                edx = t9;
            E_100c4344:;
                eax = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
            }
            else
            {
                eax = *t8;
                edx = t9;
                pf = PARITY((uint8_t)(*t8));
                zf = (*t8) == 0;
                sf = ((int32_t)(*t8)) < 0;
            E_100c4340:;
                eax = (uintptr_t)(*((struct o_100d8340_9 **)eax));
            }
        E_100c4346:;
            t10 = ((struct o_100c42f0_v75 *)eax)->f_14;
            l_c.f_0 = t10;
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_ecx = g_1047d128;
            t11 = g_1047d128;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-16) YmResourceFile_fn_10073b20(0u, t10, reg_edi, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_ecx);
            l_c.f_0 = t12;
            l_c.f_0 = 0u;
            XI_CALL_AT(-8, (uintptr_t)((struct o_100c42f0_v48 *)self->f_0)->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
            loc_4 = l_4;
            loc_8 = l_8.f_0;
        }
    }
E_100c4368:;
    self->f_5c4 = 0u;
    *out_esi = loc_8;
    return;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_release_resources(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a9) XiModelActor_XiModelActor_release_resources(((a0) == 0x100c430eu ? 1u : (a0) == 0x100c4313u ? 2u : (a0) == 0x100c4340u ? 3u : (a0) == 0x100c4344u ? 4u : (a0) == 0x100c4346u ? 5u : (a0) == 0x100c4368u ? 6u : 0u), (struct o_100c42f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_100c42f0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
