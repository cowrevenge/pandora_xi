/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c72e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBitmap_YkBitmap_read_user_file_101c72e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"
#include "YkBitmap_YkBitmap_Free_101c7220.h"
#include "YkWndMapMain_fn_101c8c50_101c8c50.h"

uint32_t YkBitmap_YkBitmap_read_user_file(uint32_t pnx_entry, struct YkBitmap *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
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
    switch (pnx_entry)
    {
    case 0x101c72efu: eax = (*out_eax); self = XI_CAST(struct YkBitmap *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101c72ef;
    case 0x101c72f4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkBitmap *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101c72f4;
    case 0x101c7313u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101c7313;
    case 0x101c7321u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkBitmap *, machine_esi); edi = machine_edi; goto E_101c7321;
    case 0x101c732bu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101c732b;
    case 0x101c7339u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkBitmap *, machine_esi); edi = machine_edi; goto E_101c7339;
    case 0x101c737eu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkBitmap *, machine_esi); edi = machine_edi; goto E_101c737e;
    case 0x101c7393u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkBitmap *, machine_esi); edi = machine_edi; goto E_101c7393;
    case 0x101c73a8u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_101c73a8;
    case 0x101c73b3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct YkBitmap *, machine_esi); edi = machine_edi; goto E_101c73b3;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    E_101c72ef: ;
        { pnx_callee_edi = (*out_edi); *out_edx = in_edx; pnx_callee_esi = (*out_esi); YkBitmap_YkBitmap_Free((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x1cu), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t1 = (*out_edx);
        edx = t1;
    }
    E_101c72f4: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); xi_st32(pnx_sp0 + (-28), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPathKind1((*out_eax), (pnx_sp0_src - 0x30u), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0xcu, out_ecx, out_edx); t2 = 0u; }
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        edx = t3;
        goto L_101c7321;
    }
    E_101c7313: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 3u;
L_101c7321: ;
    E_101c7321: ;
    if (xi_ld32(pnx_sp0 + (-12)) == 0x5849424du) goto L_101c7339;
    E_101c732b: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 1u;
L_101c7339: ;
    E_101c7339: ;
    t4 = (uint16_t)xi_ld32(pnx_sp0 + (-6));
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)((uint16_t)t5));
    t6 = t4 * (uint16_t)t5 * 4u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t6));
    *out_eax = t4 * (uint16_t)t5;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = Allocator_Generic(t6, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
    *out_edx = t8;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu)); xi_st32(pnx_sp0 + (-28), (uint32_t)(0u)); *out_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngSubmitPathKind1((*out_eax), (pnx_sp0_src - 0x30u), arg1, t7, t6, out_ecx, out_edx); t9 = 0u; }
    t10 = (*out_edx);
    if ((int32_t)t9 >= 0)
    {
        eax = t9;
        edx = t10;
        edi = t6;
        goto L_101c7393;
    }
    eax = t9;
    edx = t10;
    E_101c737e: ;
    { pnx_callee_edi = (*out_edi); *out_edx = edx; pnx_callee_esi = (*out_esi); YkBitmap_YkBitmap_Free((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x1cu), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 3u;
L_101c7393: ;
    E_101c7393: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    *out_edx = edx;
    { pnx_callee_eax = eax; t12 = (YkWndMapMain_fn_101c8c50(t11, edi, &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t13 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-4)) != t12)
    {
        eax = t12;
        edx = t13;
        goto L_101c73b3;
    }
    E_101c73a8: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 0u;
L_101c73b3: ;
    E_101c73b3: ;
    { pnx_callee_edi = (*out_edi); *out_edx = edx; pnx_callee_esi = (*out_esi); YkBitmap_YkBitmap_Free((uint32_t)(uintptr_t)(self), (*out_eax), (pnx_sp0_src - 0x1cu), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return 2u;
}
