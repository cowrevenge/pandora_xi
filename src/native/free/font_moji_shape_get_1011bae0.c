/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "font_moji_shape_get_1011bae0.h"
#include "CYyTexMng_FindByName_1003ac80.h"
#include "Font_LoadHighResTexture_1011c720.h"
#include "SetLocate_ii_1011c850.h"
#include "Util_Copy16Bytes_10039810.h"

uint32_t font_moji_shape_get(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
        edx = in_edx;
        goto L_1011bb19;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036c224u));
    Util_Copy16Bytes(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x1036c224u, in_edx, &reg_ecx, out_edx);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t1;
    t2 = CYyTexMng_FindByName(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), reg_ebx, (pnx_sp0_src - 0x1cu), out_edx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(t2));
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1011bb19;
    }
    eax = t2;
    edx = t3;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1011bb19: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x80u)) == 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u));
            *out_eax = eax;
            { pnx_callee_eax = (*out_eax); t4 = (Font_LoadHighResTexture(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), reg_ebp, reg_ebx, reg_edi, (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_eax = eax;
    t6 = SetLocate_ii(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), &reg_ecx, out_edx, (*out_eax));
    if ((uint8_t)t6 == 0u) goto L_1011bb6b;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) + 8u)) + 0x40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) + 8u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x44u));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u)) + 8u)) + 0x40u));
        eax = ecx;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t7));
    *out_eax = eax;
    *out_edx = t7;
    t8 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0xf4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 3u, t7, 0u, eax);
    t9 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_1011bb6b: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) + 0x40u));
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x44u));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, t10));
    t12 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t11 + 0xf4u)), 0x12u, 0u, t10, 0u, 3u, t10, 0u, eax);
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
}
