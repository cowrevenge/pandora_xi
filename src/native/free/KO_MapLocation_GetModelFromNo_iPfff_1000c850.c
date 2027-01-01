/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000c850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_GetModelFromNo_iPfff_1000c850.h"
#include "D3DXCreateTexture_102d2fd9.h"

uint32_t KO_MapLocation_GetModelFromNo_iPfff(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t arg_0x0, uint32_t arg_0xc, uint32_t arg_0xd, uint32_t arg_0xe, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1000c867u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1000c867;
    case 0x1000c884u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_1000c884;
    case 0x1000c88eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_1000c88e;
    case 0x1000c8a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8a7;
    case 0x1000c8a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8a9;
    case 0x1000c8afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8af;
    case 0x1000c8b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8b2;
    case 0x1000c8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8b9;
    case 0x1000c8bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8bd;
    case 0x1000c8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8c3;
    case 0x1000c8eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1000c8ea;
    case 0x1000c8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1000c8f5;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u)) + 0x18u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_esi;
        goto L_1000c8f5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u)) + 0x18u));
    E_1000c867: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t1));
    *out_eax = eax;
    t2 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), 1u, 0u, 0x15u, 1u, arg1, t1, 1u, 0x10u, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if ((int32_t)t2 >= 0) goto L_1000c88e;
    eax = t2;
    E_1000c884: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1000c88e: ;
    E_1000c88e: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1))));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1))));
    pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t3 + 0x40u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 7u, xi_ld32(XI_PTR(unsigned char *, arg1)), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, 0u, in_edi, xi_ld32(pnx_sp0 + (-16)));
    t4 = (*out_edx);
    ecx = 0u;
    edx = (t4 & 0xffffff00u) | (uint8_t)arg_0xc;
L_1000c8a9: ;
    E_1000c8a9: ;
    if (ecx == 0u) goto L_1000c8b9;
    eax = ecx;
    E_1000c8af: ;
    if (eax != 1u) goto L_1000c8c3;
    E_1000c8b2: ;
    arg_0xc = (arg_0xc & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0x48u) << 16);
L_1000c8bd: ;
    E_1000c8bd: ;
    arg_0xc = (arg_0xc & ~(0xffu << 8)) | ((uint32_t)(uint8_t)(0u) << 8);
    edx = edx & 0xffffff00u;
L_1000c8c3: ;
    E_1000c8c3: ;
    t5 = xi_ld32(pnx_sp0 + (0));
    t6 = (uint8_t)(arg_0xc >> 8);
    xi_st8(XI_PTR(unsigned char *, arg1 + t5 * ecx + 1u), (uint8_t)((uint8_t)t6));
    t7 = (uint8_t)(arg_0xc >> 16);
    xi_st8(XI_PTR(unsigned char *, arg1 + t5 * ecx), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, arg1 + t5 * ecx + 2u), (uint8_t)((uint8_t)t7));
    xi_st8(XI_PTR(unsigned char *, arg1 + t5 * ecx + 3u), (uint8_t)(0x80u));
    if ((int32_t)(ecx + 1u) < 16)
    {
        ecx = ecx + 1u;
        goto L_1000c8a7;
    }
    ecx = ecx + 1u;
    E_1000c8ea: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1));
    t9 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8)) + 0x44u)), 0x12u, 0u, ecx, 0u, 0u);
    eax = t9;
    edi = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = 0u;
L_1000c8f5: ;
    E_1000c8f5: ;
    *out_ebx = loc_c;
    *out_esi = loc_10;
    *out_edi = edi;
    return (eax & 0xffffff00u) | 1u;
L_1000c8a7: ;
    E_1000c8a7: ;
    goto L_1000c8a9;
L_1000c8b9: ;
    E_1000c8b9: ;
    arg_0xc = (arg_0xc & ~(0xffu << 16)) | ((uint32_t)(uint8_t)(0u) << 16);
    goto L_1000c8bd;
    return 0u;
}
