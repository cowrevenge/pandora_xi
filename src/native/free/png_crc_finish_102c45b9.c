/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c45b9.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_crc_finish_102c45b9.h"
#include "png_chunk_error_102bca45.h"
#include "png_chunk_warning_102bcafa.h"
#include "png_crc_error_102c4645.h"
#include "png_crc_read_102c4595.h"

uint32_t png_crc_finish(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102c45ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c45cc;
    case 0x102c45e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c45e3;
    case 0x102c45e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c45e7;
    case 0x102c45ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c45eb;
    case 0x102c45fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c45fb;
    case 0x102c4606u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c4606;
    case 0x102c4610u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c4610;
    case 0x102c4616u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c4616;
    case 0x102c461au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c461a;
    case 0x102c4620u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c4620;
    case 0x102c462du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c462d;
    case 0x102c4638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c4638;
    case 0x102c463fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c463f;
    case 0x102c4641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102c4641;
    default: break;
    }
E_102c45b9:
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg2;
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (176));
L_102c45e3: ;
E_102c45e3:
    if (ebx > edi) goto L_102c45cc;
E_102c45e7:
    if (ebx != 0u)
    {
E_102c45eb:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (172));
        *out_eax = eax;
        *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t2 = (png_crc_read(arg1, t1, ebx, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
E_102c45fb:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = png_crc_error(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, ebx, edi, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    if (t5 == 0u)
    {
        edx = t6;
E_102c463f:
        eax = 0u;
    }
    else
    {
        eax = t5;
        edx = t6;
E_102c4606:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (284)) & 0x20u) == 0u)
        {
            eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg1) + (284)) & 0x20u);
            goto L_102c4616;
        }
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg1) + (284)) & 0x20u);
E_102c4610:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (109)) & 2u) == 0u) goto L_102c4620;
L_102c4616: ;
E_102c4616:
        if ((uint8_t)eax != 0u) goto L_102c462d;
E_102c461a:
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (109)) & 4u) == 0u) goto L_102c462d;
L_102c4620: ;
E_102c4620:
        *out_ebx = ebx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        *out_eax = (png_chunk_warning(XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103c86a4u, eax, 0u, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        edx = t7;
L_102c4638: ;
E_102c4638:
        eax = 1u;
    }
E_102c4641:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102c45cc: ;
E_102c45cc:
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (176));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (172));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = (png_crc_read(arg1, t10, t9, edi, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    ebx = ebx - edi;
    goto L_102c45e3;
L_102c462d: ;
E_102c462d:
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (png_chunk_error(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x103c86a4u, ebx, edi, edx, in_esi, (pnx_esp - 0x14u), arg1, 0x103c86a4u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_edx);
    edx = t8;
    goto L_102c4638;
    return eax;
}
