/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10128950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_fn_10128950_10128950.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

void CTkMsgWinData_fn_10128950(uint32_t pnx_entry, struct CTkMsgWinData *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10128968u: ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128968;
    case 0x10128972u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128972;
    case 0x10128981u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128981;
    case 0x1012898eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012898e;
    case 0x1012899du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1012899d;
    case 0x101289b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101289b2;
    case 0x101289e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101289e4;
    case 0x10128a06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a06;
    case 0x10128a09u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a09;
    case 0x10128a0eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a0e;
    case 0x10128a13u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a13;
    case 0x10128a43u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a43;
    case 0x10128a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a52;
    case 0x10128a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a63;
    case 0x10128a67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a67;
    case 0x10128a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a75;
    case 0x10128a83u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10128a83;
    default: break;
    }
E_10128950:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u) goto L_10128a83;
    ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
E_10128968:
    eax = 0u;
    ebx = arg_0x4 + 4u;
    esi = 0u;
    edi = arg_0x4;
    loc_4 = 0u;
L_10128972: ;
E_10128972:
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + eax)) != 0x7fu)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + eax));
        ebp = arg3 + eax;
        goto L_10128a09;
    }
    ebp = arg3 + eax;
E_10128981:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3 + eax + 1u)) + 5u > 0x3du)
    {
        ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3 + eax + 1u)) + 5u;
        goto L_10128a06;
    }
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3 + eax + 1u)) + 5u;
E_1012898e:
    switch (ecx)
    {
    case 0: case 1: case 54: case 55: case 56: case 60: goto L_1012899d;
    case 57: case 58: case 59: edx = 1u; goto L_101289b2;
    case 61: goto L_101289e4;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: goto L_10128a06;
    default: XI_TRAP(0x128996u, "switch");
    }
    return;
L_1012899d: ;
E_1012899d:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(esi));
    xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (0))));
    ecx = arg2 + esi;
L_10128a52: ;
E_10128a52:
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0x404u));
    eax = eax + 2u;
    ebx = ebx + 8u;
    esi = esi + 2u;
    edi = edi + 8u;
L_10128a63: ;
E_10128a63:
    loc_4 = eax;
L_10128a67: ;
E_10128a67:
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + eax)) != 0u) goto L_10128972;
E_10128a75:
    xi_st8(XI_PTR(unsigned char *, arg2 + esi), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg2;
    return;
L_101289b2: ;
E_101289b2:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(esi));
    t2 = xi_ld16(XI_PTR(unsigned char *, ebp) + (0));
    xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)((uint16_t)t2));
    xi_st8(XI_PTR(unsigned char *, ebx) + (2), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebp) + (2))));
    xi_st16(XI_PTR(unsigned char *, arg2 + esi), (uint16_t)(0x404u));
    xi_st8(XI_PTR(unsigned char *, arg2 + esi + 2u), (uint8_t)(4u));
    eax = eax + 3u;
    ecx = arg2;
    ebx = ebx + 8u;
    esi = esi + 3u;
    edi = edi + 8u;
    goto L_10128a63;
L_101289e4: ;
E_101289e4:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
    xi_st32(XI_PTR(unsigned char *, arg2 + esi), (uint32_t)(0x4040404u));
    eax = eax + 4u;
    ecx = arg2 + esi;
    ebx = ebx + 8u;
    esi = esi + 4u;
    edi = edi + 8u;
    goto L_10128a63;
L_10128a06: ;
E_10128a06:
    eax = eax + 1u;
    goto L_10128a63;
L_10128a09: ;
E_10128a09:
    if ((uint8_t)ecx == 0x1eu) goto L_10128a43;
E_10128a0e:
    if ((uint8_t)ecx == 0x1fu) goto L_10128a43;
E_10128a13:
    *out_eax = eax;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t3 = (char_is_double_byte_lead(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    arg_0x4 = (uint32_t)(t3);
    pnx_esp = pnx_sp0_src - 0x18u;
    fn_10312090(arg2 + esi, ebp, t3, arg2, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = loc_4 + arg_0x4;
    eax = t5;
    ecx = t5;
    esi = esi + arg_0x4;
    loc_4 = t5;
    goto L_10128a67;
L_10128a43: ;
E_10128a43:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(esi));
    xi_st16(XI_PTR(unsigned char *, ebx) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp) + (0))));
    ecx = arg2 + esi;
    goto L_10128a52;
L_10128a83: ;
E_10128a83:
    xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = arg3;
    return;
}
