/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c70d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_do_dtor_101c70d0.h"
#include "YkBitmap_dtor_101c6c90.h"
#include "fn_10312031_10312031.h"

uint32_t album_do_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x101c70d8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_101c70d8;
    case 0x101c70ddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); goto E_101c70dd;
    case 0x101c70ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101c70eb;
    case 0x101c70f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101c70f3;
    case 0x101c70fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101c70fc;
    case 0x101c7101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101c7101;
    case 0x101c7126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101c7126;
    default: break;
    }
E_101c70d0:
    if ((int32_t)arg2 < 0) goto L_101c7126;
E_101c70d8:
    if ((int32_t)arg2 >= 2) goto L_101c7126;
E_101c70dd:
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((YkBitmap_dtor((uint32_t)(uintptr_t)(self), arg1, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101c70f3;
    }
E_101c70eb:
    return 1u;
L_101c70f3: ;
E_101c70f3:
    if (edx == 0u)
    {
        ecx = 0x1037ce68u;
    }
    else
    {
E_101c70fc:
        ecx = 0x1037ce4cu;
    }
E_101c7101:
    t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (6));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg3), 0x1037ce54u, t4, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return 0u;
L_101c7126: ;
E_101c7126:
    return 2u;
    return eax;
}
