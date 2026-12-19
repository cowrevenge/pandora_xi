/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cefd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FurnitureLocatedInfo_DispAvailableGrid_shared_step_101cefd0.h"

uint32_t FurnitureLocatedInfo_DispAvailableGrid_shared_step(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x101cf007u: eax = in_eax; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf007;
    case 0x101cf013u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf013;
    case 0x101cf019u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf019;
    case 0x101cf01du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf01d;
    case 0x101cf021u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf021;
    case 0x101cf029u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf029;
    case 0x101cf02eu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf02e;
    case 0x101cf03du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf03d;
    case 0x101cf042u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf042;
    case 0x101cf047u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf047;
    case 0x101cf04bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf04b;
    case 0x101cf054u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf054;
    case 0x101cf058u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf058;
    case 0x101cf063u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf063;
    case 0x101cf070u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf070;
    case 0x101cf074u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); self = XI_CAST(unsigned char *, in_ebp); edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf074;
    case 0x101cf088u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf088;
    case 0x101cf094u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); esi = in_esi; edi = in_edi; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101cf094;
    default: break;
    }
E_101cefd0:
    t1 = arg_0xc + arg_0x4;
    t2 = arg_0x4;
    t3 = arg_0xc;
    t4 = xi_ld32(pnx_sp0 + (-8));
    arg_0x4 = (uint32_t)(arg4 + arg2);
    arg_0xc = (uint32_t)(t2);
    if ((int32_t)t2 >= (int32_t)(t3 + t2))
    {
        eax = t2;
        edx = t1;
        goto L_101cf088;
    }
    eax = t2;
    loc_8 = t4 & 0xffffffu;
    loc_4 = t1;
E_101cf007:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
    edx = eax * 3u;
    edi = eax * 0x1au;
L_101cf013: ;
E_101cf013:
    if ((int32_t)arg2 >= (int32_t)arg_0x4) goto L_101cf074;
    esi = arg2;
L_101cf019: ;
E_101cf019:
    if ((int32_t)edi < 0) goto L_101cf094;
E_101cf01d:
    if ((int32_t)esi < 0) goto L_101cf094;
E_101cf021:
    if ((int32_t)edi >= 520) goto L_101cf094;
E_101cf029:
    if ((int32_t)esi >= 26) goto L_101cf094;
E_101cf02e:
    if (((uint8_t)arg5 & xi_ld8(XI_PTRP(unsigned char *, edi * 8u + esi * 8u + (uint32_t)(uintptr_t)(self) + 4u))) == 0u)
    {
    eax = (uint32_t)(uintptr_t)(edi * 8u + esi * 8u + (uint32_t)(uintptr_t)(self));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi * 8u + esi * 8u + (uint32_t)(uintptr_t)(self) + 4u));
        goto L_101cf094;
    }
    eax = (uint32_t)(uintptr_t)(edi * 8u + esi * 8u + (uint32_t)(uintptr_t)(self));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi * 8u + esi * 8u + (uint32_t)(uintptr_t)(self) + 4u));
E_101cf03d:
    if (arg5 != 2u) goto L_101cf063;
E_101cf042:
    if (edx & 1u) goto L_101cf094;
E_101cf047:
    if ((uint8_t)ecx == 0u)
    {
E_101cf04b:
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
        loc_8 = (loc_8 & 0xffffffu) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (2)) << 0x18u;
    }
E_101cf054:
    if ((uint8_t)ecx != xi_ld8(XI_PTR(unsigned char *, eax) + (0))) goto L_101cf094;
E_101cf058:
    if (loc_8 >> 0x18u != xi_ld8(XI_PTR(unsigned char *, eax) + (2)))
    {
        edx = (edx & 0xffffff00u) | loc_8 >> 0x18u;
        goto L_101cf094;
    }
    edx = (edx & 0xffffff00u) | loc_8 >> 0x18u;
L_101cf063: ;
E_101cf063:
    if ((int32_t)(esi + 1u) < (int32_t)arg_0x4)
    {
        eax = arg_0x4;
        esi = esi + 1u;
        goto L_101cf019;
    }
E_101cf070:
L_101cf074: ;
E_101cf074:
    t5 = arg_0xc + 1u;
    t6 = arg_0xc;
    arg_0xc = (uint32_t)(t5);
    if ((int32_t)(t6 + 1u) < (int32_t)loc_4)
    {
        eax = t5;
        edx = loc_4;
        edi = edi + 0x1au;
        goto L_101cf013;
    }
    eax = t5;
    edx = loc_4;
L_101cf088: ;
E_101cf088:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101cf094: ;
E_101cf094:
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
