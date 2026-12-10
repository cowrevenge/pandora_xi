/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_FindResourceNextMine_shared_step_10072850.h"

void YmResourceFile_FindResourceNextMine_shared_step(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10072863u: *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10072863;
    case 0x1007286fu: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007286f;
    case 0x10072873u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10072873;
    case 0x1007287cu: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007287c;
    case 0x1007288au: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1007288a;
    case 0x10072894u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10072894;
    case 0x10072898u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10072898;
    case 0x100728a1u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100728a1;
    case 0x100728a8u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100728a8;
    case 0x100728acu: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100728ac;
    case 0x100728aeu: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100728ae;
    case 0x100728b2u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100728b2;
    case 0x100728c1u: eax = in_eax; *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100728c1;
    default: break;
    }
E_10072850:
    XI_GLOBAL(uint32_t, 0x1047d134u) = (uint8_t)((uint8_t)arg7);
;
    if (arg2 == 0u) goto L_100728b2;
E_10072863:
    eax = arg2;
L_1007286f: ;
E_1007286f:
    if (arg3 != 0u) goto L_1007288a;
E_10072873:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & arg5) != arg4) goto L_100728a1;
L_1007287c: ;
E_1007287c:
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t2));
    return;
L_1007288a: ;
E_1007288a:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (36)) & 0x7fu) != arg3) goto L_100728a1;
E_10072894:
    if (arg4 == 0u) goto L_1007287c;
E_10072898:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (32)) & arg5) == arg4) goto L_100728c1;
L_100728a1: ;
E_100728a1:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
E_100728ac:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_100728a8:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100728ae:
    if (eax != 0u) goto L_1007286f;
L_100728b2: ;
E_100728b2:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
L_100728c1: ;
E_100728c1:
    t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    return;
}
