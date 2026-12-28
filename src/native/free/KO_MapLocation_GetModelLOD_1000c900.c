/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000c900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_GetModelLOD_1000c900.h"
#include "D3DXCreateTexture_102d2fd9.h"

uint32_t KO_MapLocation_GetModelLOD(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x3cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1000c91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-12))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1000c91d;
    case 0x1000c92du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c92d;
    case 0x1000c931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1000c931;
    case 0x1000c955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c955;
    case 0x1000c968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c968;
    case 0x1000c977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c977;
    case 0x1000c980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c980;
    case 0x1000c983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c983;
    case 0x1000c990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c990;
    case 0x1000c9aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c9aa;
    case 0x1000c9b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c9b6;
    case 0x1000c9bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c9bc;
    case 0x1000c9ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1000c9dd;
    case 0x1000c9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_1000c9e9;
    default: break;
    }
E_1000c900:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104566e8u))) + (24)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1000c9dd;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104566e8u));
E_1000c91d:
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    ebp = t1;
    esi = 0u;
    loc_10 = in_ebx;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1000c931: ;
E_1000c931:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x400u));
    t2 = xi_ld32(XI_PTR(unsigned char *, loc_c) + (12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t3 = D3DXCreateTexture(XI_CAST(unsigned char *, (*out_ecx)), t2, 0x400u, 2u, 1u, 0u, 0x15u, 1u, ebp, ebp, 0u, edx, esi, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if ((int32_t)t3 < 0)
    {
        eax = t3;
        goto L_1000c9e9;
    }
E_1000c955:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0))) + (64))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), 0u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, 0u);
    ebp = 0u;
L_1000c968: ;
E_1000c968:
    eax = xi_ld32(pnx_sp0 + (-4)) + xi_ld32(pnx_sp0 + (-8)) * ebp;
    edx = 0u;
L_1000c977: ;
E_1000c977:
    if (!(edx & 1u))
    {
        ecx = edx & 1u;
E_1000c990:
        t4 = xi_ld8(XI_PTR(unsigned char *, arg2 + esi));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t4));
        t5 = xi_ld8(XI_PTR(unsigned char *, arg2 + esi + 1u));
        xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)((uint8_t)t5));
        t6 = xi_ld8(XI_PTR(unsigned char *, arg2 + esi + 2u));
        xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)t6));
        t7 = xi_ld8(XI_PTR(unsigned char *, arg2 + esi + 3u));
        xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)t7));
        ecx = ((ecx | t4 | t5 | t6) & 0xffffff00u) | t7;
    }
    else
    {
        ecx = edx & 1u;
E_1000c980:
        if (ecx != 1u)
        {
            ecx = ecx - 1u;
        }
        else
        {
            ecx = ecx - 1u;
E_1000c983:
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)(0u));
        }
    }
E_1000c9aa:
    if ((int32_t)(edx + 1u) < 1024)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_1000c977;
    }
E_1000c9b6:
    if ((int32_t)(ebp + 1u) < 2)
    {
        ebp = ebp + 1u;
        goto L_1000c968;
    }
E_1000c9bc:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    *out_eax = t8;
    t9 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (0))) + (68))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t8), 0u);
    arg_0x4 = (uint32_t)(t9 + 4u);
    if ((int32_t)(esi + 4u) < 8)
    {
        eax = t10;
        esi = esi + 4u;
        goto L_1000c92d;
    }
    eax = t10;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1000c9dd: ;
E_1000c9dd:
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return (eax & 0xffffff00u) | 1u;
L_1000c92d: ;
E_1000c92d:
    ebp = arg_0x4;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1000c931;
L_1000c9e9: ;
E_1000c9e9:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return eax & 0xffffff00u;
    return eax;
}
