/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017b1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_TeardownStep_1017b1e0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "KO_fn_101784e0_101784e0.h"
#include "YmResourceFile_fn_10073b20_10073b20.h"
#include "ZoneMap_FreeDbgBoxList_10174a60.h"
#include "ZoneMap_FreeSlot_1017b110.h"
#include "ZoneMap_ReleaseBuffers_10167950.h"

void ZoneMap_TeardownStep(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((ZoneMap_FreeDbgBoxList((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), edx, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    edi = 0u;
L_1017b1f4: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = (uint32_t)(uintptr_t)(ZoneMap_FreeSlot((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u, 0u, in_df, 0u, 0u, edx, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_af, &pnx_callee_cf, out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf));
    t4 = (*out_edx);
    if ((int32_t)(edi + 1u) < 2)
    {
        eax = t3;
        edx = t4;
        edi = edi + 1u;
        goto L_1017b1f4;
    }
    eax = t3;
    edx = t4;
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (380), (uint32_t)(0xffffffffu));
    xi_st32(self + (60), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1065c5d8u) = (uint32_t)(0u);
;
    xi_st32(self + (340), (uint32_t)(0u));
    xi_st32(self + (344), (uint32_t)(0u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    (KO_fn_101784e0(out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    xi_st32(self + (233044), (uint32_t)(0u));
    xi_st32(self + (233040), (uint32_t)(0u));
    xi_st32(self + (233036), (uint32_t)(0u));
    xi_st32(self + (233032), (uint32_t)(0u));
    xi_st32(self + (233024), (uint32_t)(0u));
    xi_st32(self + (233020), (uint32_t)(0u));
    xi_st32(self + (233016), (uint32_t)(0u));
    xi_st32(self + (233012), (uint32_t)(0u));
    xi_st32(self + (233004), (uint32_t)(0u));
    xi_st32(self + (233000), (uint32_t)(0u));
    xi_st32(self + (232996), (uint32_t)(0u));
    xi_st32(self + (232992), (uint32_t)(0u));
    xi_st32(self + (233048), (uint32_t)(0x3f800000u));
    xi_st32(self + (233028), (uint32_t)(0x3f800000u));
    xi_st32(self + (233008), (uint32_t)(0x3f800000u));
    xi_st32(self + (232988), (uint32_t)(0x3f800000u));
    *out_eax = 0x3f800000u;
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((ZoneMap_ReleaseBuffers((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t7 = (*out_edx);
    if (xi_ld32(self + (372)) != 0u)
    {
        eax = t6;
        ecx = xi_ld32(self + (372));
        edx = t7;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, ecx), edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t8 = (*out_edx);
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (372))) + (20));
        *out_cf = in_cf;
        *out_pf = in_pf;
        *out_af = in_af;
        *out_zf = in_zf;
        *out_sf = in_sf;
        *out_of = in_of;
        (YmResourceFile_fn_10073b20(0u, t9, edi, in_esi, edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(self + (372), (uint32_t)(0u));
    }
    xi_st16(self + (52), (uint16_t)(1u));
    xi_st32(self + (68), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x10621c80u) = (uint32_t)(0u);
;
    edi = 0x10621c88u;
    eax = 0u;
    ecx = 0x4000u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x10631f38u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x10621c7cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1065c4d4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1065c4ccu) = (uint32_t)(0u);
;
    return;
}
