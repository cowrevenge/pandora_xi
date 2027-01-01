/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ff000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMessage_ctor_101ff000.h"
#include "Allocator_Generic_10311bfb.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndMessageList_ctor_10200b60.h"

uint32_t YkWndMessage_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    case 0x101ff04au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff04a;
    case 0x101ff058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff058;
    case 0x101ff066u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff066;
    case 0x101ff06cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff06c;
    case 0x101ff074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff074;
    case 0x101ff084u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff084;
    case 0x101ff0a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff0a5;
    case 0x101ff0abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff0ab;
    case 0x101ff0b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff0b3;
    case 0x101ff0c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff0c3;
    case 0x101ff0e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff0e9;
    case 0x101ff0efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101ff0ef;
    default: break;
    }

    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 4u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x1033abe0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x53u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x200u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x204u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x208u), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20cu), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10663abcu)) != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_101ff04a: ;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t4 = Allocator_Generic(0x78u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
    E_101ff066: ;
            XI_GLOBAL(uint32_t, 0x10663abcu) = (uint32_t)(0u);
        }
        else
        {
            eax = t4;
            edx = t6;
    E_101ff058: ;
            *out_eax = eax;
            *out_edx = edx;
            t7 = (YkWndMessageList_ctor(eax, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx), pnx_callee_eax);
            t8 = (*out_ecx);
            t9 = (*out_edx);
            XI_GLOBAL(uint32_t, 0x10663abcu) = (uint32_t)(t7);
            eax = t7;
            ecx = t8;
            edx = t9;
        }
    }
    E_101ff06c: ;
    if ((XI_GLOBAL(uint32_t, 0x10663ac0u)) == 0u)
    {
    E_101ff074: ;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t10 = Allocator_Generic(0x68u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 == 0u)
        {
            eax = t10;
            ecx = t11;
            edx = t12;
    E_101ff0a5: ;
            XI_GLOBAL(uint32_t, 0x10663ac0u) = (uint32_t)(0u);
        }
        else
        {
            eax = t10;
            edx = t12;
            edi = t10;
    E_101ff084: ;
            *out_eax = eax;
            *out_edx = edx;
            t13 = NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
            t14 = (*out_ecx);
            t15 = (*out_edx);
            xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
            xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
            xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033ab90u));
            XI_GLOBAL(uint32_t, 0x10663ac0u) = (uint32_t)(edi);
            eax = t13;
            ecx = t14;
            edx = t15;
        }
    }
    E_101ff0ab: ;
    if ((XI_GLOBAL(uint32_t, 0x10663ac4u)) != 0u) goto L_101ff0ef;
    E_101ff0b3: ;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t16 = Allocator_Generic(0x68u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t17 = (*out_edx);
    if (t16 == 0u) goto L_101ff0e9;
    eax = t16;
    edx = t17;
    edi = t16;
    E_101ff0c3: ;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, edi + 4u));
    xi_st16(XI_PTR(unsigned char *, edi + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0x1033ab40u));
    XI_GLOBAL(uint32_t, 0x10663ac4u) = (uint32_t)(edi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_101ff0e9: ;
    E_101ff0e9: ;
    XI_GLOBAL(uint32_t, 0x10663ac4u) = (uint32_t)(0u);
L_101ff0ef: ;
    E_101ff0ef: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
}
