/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100185a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StOverlayRequest_100185a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "File_FindByKind_101be470.h"
#include "File_WriteChunked_101be590.h"
#include "XiFileBase_close_101be500.h"
#include "XiFileBase_getFileSize_101be510.h"
#include "operator_delete_10311bf0.h"

uint32_t StOverlayRequest(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    case 0x100185c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100185c2;
    case 0x100185d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x4u); goto E_100185d5;
    case 0x100185e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x4u); goto E_100185e8;
    case 0x100185fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x4u); goto E_100185fa;
    case 0x10018617u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x4u); goto E_10018617;
    case 0x10018623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10018623;
    case 0x1001862du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1001862d;
    case 0x10018633u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10018633;
    case 0x10018635u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10018635;
    case 0x1001864au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1001864a;
    case 0x1001865au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1001865a;
    default: break;
    }
E_100185a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = XiFileBase_getFileSize(arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        eax = t1;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1001865a;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_100185c2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t4 = Allocator_Generic(esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (t4 == 0u)
    {
        eax = t4;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1001865a;
    }
    edx = t5;
    ebx = t4;
E_100185d5:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t6 = (uint32_t)(uintptr_t)(File_FindByKind((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), arg1, 0u, ebx, edi, (*out_edx), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((int32_t)t6 <= 0)
    {
        ecx = t7;
        goto L_10018623;
    }
    eax = t6;
    edx = t8;
E_100185e8:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t9 = (uint32_t)(uintptr_t)(File_WriteChunked((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), arg1, ebx, esi, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0x10u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        edx = t11;
        goto L_10018617;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_100185fa:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t12 = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    t13 = (XiFileBase_close(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    return t13;
L_10018617: ;
E_10018617:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (XiFileBase_close(arg1, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_ecx);
    ecx = t14;
L_10018623: ;
E_10018623:
    if ((int32_t)esi <= 0)
    {
        eax = 0u;
        edx = 0u;
        edi = 0u;
        goto L_1001864a;
    }
    eax = 0u;
    edx = 0u;
    edi = 0u;
L_1001862d: ;
E_1001862d:
    if (eax <= arg2)
    {
        cf = eax < arg2;
        pf = PARITY((uint8_t)(eax - arg2));
        zf = eax == arg2;
        sf = (int32_t)(eax - arg2) < 0;
        of = ((eax ^ arg2) & (eax ^ eax - arg2)) >> 0x1fu;
    }
    else
    {
E_10018633:
        eax = 0u;
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
    }
E_10018635:
    if ((int32_t)(edx + 1u) < (int32_t)esi)
    {
        edi = edi + ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + edx)) << (eax * 4u & 0x1fu));
        eax = eax + 1u;
        edx = edx + 1u;
        goto L_1001862d;
    }
    ecx = eax * 4u;
    edi = edi + ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + edx)) << (eax * 4u & 0x1fu));
    eax = eax + 1u;
    edx = edx + 1u;
L_1001864a: ;
E_1001864a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t15 = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (8), (uint32_t)(edi));
    eax = t15;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1001865a: ;
E_1001865a:
    *out_ebx = loc_8;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_ebp = loc_c;
    return eax;
}
