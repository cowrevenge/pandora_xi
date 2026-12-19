/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c42f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void XiModelActor_XiModelActor_release_resources(uint32_t pnx_entry, struct XiModelActor *self, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100c430eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiModelActor *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c430e;
    case 0x100c4313u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiModelActor *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100c4313;
    case 0x100c4340u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiModelActor *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c4340;
    case 0x100c4344u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiModelActor *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c4344;
    case 0x100c4346u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiModelActor *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_100c4346;
    case 0x100c4368u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct XiModelActor *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100c4368;
    default: break;
    }
E_100c42f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    (XiActor_DeleteAttachments(0u, XI_PTRP(unsigned char *, self), eax, in_edx, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t2 = ((uint32_t)(uintptr_t)self->field_0x0);
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
E_100c430e:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
        }
        else
        {
E_100c4313:
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
            t4 = ((uint32_t)(uintptr_t)self->field_0x0);
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            t6 = (*out_edx);
            (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (0))), in_edi, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
            t7 = ((uint32_t)(uintptr_t)self->field_0x0);
            t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            t9 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t8) + (0)) == 0u)
            {
                edx = t9;
E_100c4344:
                eax = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
                edx = t9;
                pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, t8) + (0)));
                zf = xi_ld32(XI_PTR(unsigned char *, t8) + (0)) == 0u;
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, t8) + (0)) < 0;
E_100c4340:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_100c4346:
            t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
            t11 = (XI_GLOBAL(uint32_t, 0x1047d128u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (YmResourceFile_fn_10073b20(0u, t10, eax, in_ecx, in_edi, edx, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t12 = (*out_ecx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
E_100c4368:
    self->field_0x5c4 = (uint32_t)(0u);
;
    *out_esi = loc_8;
    return;
}
