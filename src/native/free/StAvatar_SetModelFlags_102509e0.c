/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102509e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetModelFlags_102509e0.h"
#include "StAvatar_SetModelItemFlags_10250a60.h"

void StAvatar_SetModelFlags(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    eax = param_2;
L_102509ef: ;
    if (param_1 + 0xccu == 0u) goto L_10250a51;
    t1 = xi_ld8(XI_PTR(unsigned char *, param_1 + 0xccu));
    if ((t1 & 4u) == 0u) goto L_10250a51;
    if (eax != 0xffffffffu) goto L_10250a09;
    eax = ~xi_ld32(XI_PTR(unsigned char *, param_1)) >> 0xdu & 1u;
    goto L_102509ef;
L_10250a09: ;
    if (eax == 0u) goto L_10250a30;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xc8u));
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), t2, 1u, out_edx, (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xecu));
    StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), t5, 1u, out_edx, (*out_eax));
    reg_esi = in_esi;
    return;
L_10250a30: ;
    t6 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xc8u));
    *out_ecx = param_1 + 0xccu;
    *out_edx = t6;
    StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), t6, 0u, out_edx, (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
    t9 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xecu));
    StAvatar_SetModelItemFlags(XI_CAST(uint32_t *, param_1), t9, 0u, out_edx, (*out_eax));
L_10250a51: ;
    reg_esi = in_esi;
    return;
}
