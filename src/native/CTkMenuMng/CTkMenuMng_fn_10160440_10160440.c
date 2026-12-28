/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10160440_10160440.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YmResource_fn_10071050_10071050.h"
#include "menu_shape_list_find_10120950.h"

void CTkMenuMng_fn_10160440(uint32_t pnx_entry, struct CTkMenuMng *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10160454u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160454;
    case 0x1016045bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1016045b;
    case 0x10160462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160462;
    case 0x10160468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160468;
    case 0x10160471u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160471;
    case 0x10160475u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160475;
    case 0x10160483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160483;
    case 0x10160495u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct CTkMenuMng *, machine_esi - 0xb8u); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160495;
    case 0x10160499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct CTkMenuMng *, machine_esi - 0xb8u); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10160499;
    case 0x101604a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(struct CTkMenuMng *, machine_esi - 0xb8u); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101604a3;
    default: break;
    }
E_10160440:
    if ((self->field_0xb8) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (self->field_0xb8);
E_10160454:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_1016045b:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        (YmResource_fn_10071050(eax, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t3 = (*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
E_10160462:
        self->field_0xb8 = (uint32_t)(0u);
;
    }
E_10160468:
    if ((XI_GLOBAL(uint32_t, 0x1047b970u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
E_10160471:
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(1u));
    }
E_10160475:
    *out_eax = arg2 + 0xeu;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = YkCommon_LoadMenuShapeFile(XI_CAST(unsigned char *, ecx), arg2 + 0xeu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xb8u), 0u, 0u, 0u, edx, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10160483:
    self->field_0xbc = (uint32_t)(eax);
;
    if ((XI_GLOBAL(uint32_t, 0x1047b970u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
E_10160495:
        xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(0u));
    }
E_10160499:
    pnx_esp = pnx_sp0_src - 0x8u;
    (menu_shape_list_find(XI_CAST(unsigned char *, 0x104e1bf8u), 0u, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101604a3:
    t7 = (self->field_0xb8);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t7));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
