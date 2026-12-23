/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031bf43.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_alloc_new_group_1031bf43_1031bf43.h"

uint32_t free_sbh_alloc_new_group_1031bf43(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1031bf55u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf55;
    case 0x1031bf59u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf59;
    case 0x1031bf5eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf5e;
    case 0x1031bf73u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf73;
    case 0x1031bf7fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf7f;
    case 0x1031bf9au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf9a;
    case 0x1031bf9eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bf9e;
    case 0x1031bfa6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bfa6;
    case 0x1031bfb0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bfb0;
    case 0x1031bfb3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bfb3;
    case 0x1031bfecu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031bfec;
    case 0x1031c026u: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031c026;
    case 0x1031c029u: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031c029;
    case 0x1031c039u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1031c039;
    default: break;
    }
E_1031bf43:
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    ebx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
L_1031bf55: ;
E_1031bf55:
    if ((int32_t)eax < 0) goto L_1031bf5e;
E_1031bf59:
    eax = eax << 1u;
    ebx = ebx + 1u;
    goto L_1031bf55;
L_1031bf5e: ;
E_1031bf5e:
    t1 = ebx * 0x204u + esi + 0x144u;
    eax = t1;
    edx = 0x3fu;
    loc_8 = t1;
L_1031bf73: ;
E_1031bf73:
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(eax));
    if (edx != 1u)
    {
        eax = eax + 8u;
        edx = edx - 1u;
        goto L_1031bf73;
    }
    eax = eax + 8u;
    edx = edx - 1u;
E_1031bf7f:
    t2 = (ebx << 0xfu) + xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329228u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t2), 0x8000u, 0x1000u, 4u);   /* kernel32.dll!VirtualAlloc */
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    edi = t2;
E_1031bf9a:
    if (eax != 0u)
    {
E_1031bfa6:
        if (edi > edi + 0x7000u)
        {
            edx = edi + 0x7000u;
        }
        else
        {
            edx = edi + 0x7000u;
E_1031bfb0:
            eax = edi + 0x10u;
L_1031bfb3: ;
E_1031bfb3:
            xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, eax) + (4076), (uint32_t)(0xffffffffu));
            xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(0xff0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(eax + 0xffcu));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(eax - 0x1004u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4072), (uint32_t)(0xff0u));
            if (eax + 0xff0u <= edx)
            {
                eax = eax + 0x1000u;
                goto L_1031bfb3;
            }
        }
E_1031bfec:
        xi_st32(XI_PTR(unsigned char *, loc_8) + (508), (uint32_t)(edi + 0xcu));
        xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(loc_8 + 0x1f8u));
        xi_st32(XI_PTR(unsigned char *, loc_8) + (512), (uint32_t)(edx + 0xcu));
        xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(loc_8 + 0x1f8u));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + esi + 0x44u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + esi + 0xc4u), (uint32_t)(1u));
        t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (67));
        xi_st8(XI_PTR(unsigned char *, esi) + (67), (uint8_t)((uint8_t)(t5 + 1u)));
        if ((uint8_t)t5 != 0u)
        {
            pf = PARITY((uint8_t)t5);
            zf = (uint8_t)t5 == 0u;
            sf = (int8_t)t5 < 0;
        }
        else
        {
E_1031c026:
            xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) | 1u));
            pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) | 1u));
            zf = (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) | 1u) == 0u;
            sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) | 1u) < 0;
        }
E_1031c029:
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) & ~(0x80000000u >> (ebx & 0x1fu))));
        eax = ebx;
        edx = ~(0x80000000u >> (ebx & 0x1fu));
    }
    else
    {
E_1031bf9e:
        eax = 0xffffffffu;
    }
E_1031c039:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
