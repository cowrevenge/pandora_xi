/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c42f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "XiActor_DeleteAttachments_10082b10.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"

void XiModelActor_XiModelActor_release_resources(uint32_t pnx_entry, struct XiModelActor *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    (XiActor_DeleteAttachments(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), in_edx, (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x1dcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    if (xi_ld32(XI_PTR(unsigned char *, t3)) == 0u)
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
        loc_8 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3));
    E_100c430e: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) == 0u)
        {
            loc_4 = (uint32_t)(uintptr_t)(self);
            loc_8 = in_esi;
        }
        else
        {
    E_100c4313: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x1dcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
            t6 = (*out_edx);
            { pnx_callee_eax = (*out_eax); CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5))))), reg_edi, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            t8 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x1dcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
            t9 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t8)) == 0u)
            {
                edx = t9;
    E_100c4344: ;
                eax = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t8));
                edx = t9;
                pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, t8)));
                zf = xi_ld32(XI_PTR(unsigned char *, t8)) == 0u;
                sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, t8)) < 0;
    E_100c4340: ;
                eax = xi_ld32(XI_PTR(unsigned char *, eax));
            }
    E_100c4346: ;
            t10 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
            *out_cf = 0u;
            *out_pf = pf;
            *out_af = 0u;
            *out_zf = zf;
            *out_sf = sf;
            *out_of = 0u;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
            t11 = (XI_GLOBAL(uint32_t, 0x1047d128u));
            { pnx_callee_eax = (*out_eax); YmResourceFile_fn_10073b20(0u, t10, reg_edi, (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t12 = (*out_ecx);
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x290u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
    }
    E_100c4368: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5c4u), (uint32_t)(0u));
    *out_esi = loc_8;
    return;
}
