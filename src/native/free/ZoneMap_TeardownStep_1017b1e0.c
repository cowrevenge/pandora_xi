/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017b1e0 */
#define XI_TYPED
#include "ZoneMap_TeardownStep_1017b1e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KO_fn_101784e0_101784e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "ZoneMap_FreeDbgBoxList_10174a60.h"
#include "ZoneMap_FreeSlot_1017b110.h"
#include "ZoneMap_ReleaseBuffers_10167950.h"

uint32_t ZoneMap_TeardownStep(struct o_1017b1e0_0 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_af, uintptr_t *out_cf, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_of, uintptr_t *out_pf, uintptr_t *out_sf, uintptr_t *out_zf)
{
    XI_ENTER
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
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = ZoneMap_FreeDbgBoxList((struct o_10174770_0 *)(&self->f_34330), (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    edi = 0u;
L_1017b1f4:;
    *out_eax = (uint32_t)eax;
    t3 = (XI_AT(-20) ZoneMap_FreeSlot((struct o_1017b110_0 *)self, edi, in_af, in_cf, in_df, reg_ebp, reg_ebx, edx, reg_esi, 0u, in_of, in_pf, in_sf, in_zf, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t4 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 2)
    {
        eax = t3;
        edx = t4;
        edi = (uint32_t)edi + 1u;
        goto L_1017b1f4;
    }
    eax = t3;
    edx = t4;
    self->a_14[2].f_4_4 = 0u;
    self->f_17c = 0xffffffffu;
    self->a_14[2].f_8_4 = 0u;
    g_1065c5d8 = 0u;
    self->a_14[20].f_0_4 = 0u;
    self->a_14[20].f_4_4 = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = reg_edi;
        (KO_fn_101784e0(&pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    self->f_38e54 = 0u;
    self->f_38e50 = 0u;
    self->f_38e4c = 0u;
    self->f_38e48 = 0u;
    self->f_38e40 = 0u;
    self->f_38e3c = 0u;
    self->f_38e38 = 0u;
    self->f_38e34 = 0u;
    self->f_38e2c = 0u;
    self->f_38e28 = 0u;
    self->f_38e24 = 0u;
    self->f_38e20 = 0u;
    self->f_38e58 = 0x3f800000u;
    self->f_38e44 = 0x3f800000u;
    self->f_38e30 = 0x3f800000u;
    self->f_38e1c = 0x3f800000u;
    *out_eax = 0x3f800000u;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = reg_esi;
        t6 = (ZoneMap_ReleaseBuffers((struct o_10167950_0 *)(&self->p_178), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    if (self->f_174 != 0)
    {
        eax = t6;
        ecx = (uintptr_t)self->f_174;
        edx = t7;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)ecx, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t8 = (*out_edx);
        t9 = self->f_174->f_14;
        *out_cf = in_cf;
        *out_pf = in_pf;
        *out_af = in_af;
        *out_zf = in_zf;
        *out_sf = in_sf;
        *out_of = in_of;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-20) YmResourceFile_fn_10073b20(0u, t9, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        self->f_174 = 0;
    }
    self->a_14[2].f_0_2 = (uint16_t)1u;
    self->a_14[3].f_0_4 = 0u;
    g_10621c80 = 0u;
    edi = (uintptr_t)(&g_10621c88);
    eax = 0u;
    ecx = 0x4000u;
    while ((uint32_t)ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = (uintptr_t)(&g_10631f38);
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10621c7c = 0u;
    g_1065c4d4 = 0u;
    g_1065c4cc = 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_TeardownStep(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) ZoneMap_TeardownStep((struct o_1017b1e0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
