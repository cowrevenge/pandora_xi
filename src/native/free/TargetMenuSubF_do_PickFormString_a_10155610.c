/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_PickFormString_a_10155610.h"
#include "DmsgText_GetFormString_10258060.h"
#include "DmsgText_PickFormString_10258170.h"
#include "fn_10312090_10312090.h"

void TargetMenuSubF_do_PickFormString_a(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t arg_0x2c)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ebx = a3;
    uint32_t ebp = a0;
    uint32_t edi = a1;
    uint32_t esi = 0u;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t src;
    uint32_t dst;
    uint32_t b;
    uint32_t dst_start;
    uint32_t src_start;

    (void)a4;

    if (edi != 0u)
    {
        /* strncpy(ebx, ebp, edi) */
        fn_10312090(ebx, ebp, edi, eax, 0u, &pnx_callee_edx);

        /* FUN_10258170(a5, a6, 0, a8, (a7 == 4)) */
        eax = DmsgText_PickFormString(a5, a6, 0u, a8, (a7 == 4u) ? 1u : 0u, &pnx_callee_edx);

        esi = edi + 1u;

        /* copy NUL-terminated string from eax to ebx + edi */
        src = eax;
        dst = ebx + edi;
        for (;;)
        {
            b = xi_ld8(XI_PTR(unsigned char *, src) + (0));
            ++src;
            xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(b));
            ++dst;
            if (b == 0u)
                break;
        }

        eax = edi + 2u;
    }

    ecx = arg_0x2c; /* [esp + 0x1c] after the four saved registers: a2 */
    /* More directly, and less fragile, use the adapter parameter a2. */
    ecx = a2;

    ebx = ebx + eax;
    ecx = ecx - esi;
    esi = esi + ebp;

    /* strncpy(ebx, esi, ecx) */
    fn_10312090(ebx, esi, ecx, eax, 0u, &pnx_callee_edx);

    /* FUN_10258060(a6, 0, a7) */
    edi = (DmsgText_GetFormString(a6, 0u, a7, &pnx_callee_eax), 0u);

    /* First append: copy string returned by FUN_10258060 to the end of ebx. */
    dst_start = ebx;
    src_start = edi;
    cow_append_string(dst_start, src_start);

    /* Second append: copy string at ebp + a2 + 1 to the end of ebx. */
    dst_start = ebx;
    src_start = ebp + a2 + 1u;
    cow_append_string(dst_start, src_start);
}
