/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10108b00 */
#define XI_TYPED
#include "NetCellFont_do_GetNextBlock_10108b00.h"

/* not converted yet: NetCellFont_GetNextBlock */
#ifdef XI_JUDGE32
#include "NetCellFont_GetNextBlock_10108870.h"
#define NetCellFont_GetNextBlock(a0, a1, a2) (NetCellFont_GetNextBlock)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void NetCellFont_GetNextBlock(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: debug_hex_dump_with_address */
#ifdef XI_JUDGE32
#include "debug_hex_dump_with_address_10108b50.h"
#ifdef XI_STACK
#define debug_hex_dump_with_address(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) (debug_hex_dump_with_address)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#else
#define debug_hex_dump_with_address(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) (debug_hex_dump_with_address)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25))
#endif
#else
extern void debug_hex_dump_with_address(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define debug_hex_dump_with_address(sp, ...) (debug_hex_dump_with_address)(__VA_ARGS__)
#endif
void NetCellFont_do_GetNextBlock(uintptr_t self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10010020_4 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    struct o_1001d800_v71 *t1;
    uintptr_t t2;
    uint32_t t3;
    if ((self + 0x14u) == 0)
    {
        edx = in_edx;
        ebx = 0u;
        edi = 0x14u;
        goto L_10108b32;
    }
    eax = self + 0x14u;
    ecx = self;
    ebx = 0u;
    edi = 0x14u;
L_10108b13:;
    if (((struct o_10108990_v136 *)eax)->f_0 != 0)
    {
        edx = (uint32_t)((struct o_10108990_v136 *)eax)->f_0;
        edi = edi + (((uint32_t)ecx & 0xffff0000u) | ((struct o_10108990_v136 *)eax)->f_6);
    }
    else
    {
        edx = (uint32_t)((struct o_10108990_v136 *)eax)->f_0;
        edi = edi + (((uint32_t)ecx & 0xffff0000u) | ((struct o_10108990_v136 *)eax)->f_6);
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10108990_v136 *)eax)->f_6;
        if (((uint16_t)ebx) < ((uint16_t)((uint32_t)ecx)))
        {
            ebx = (uint32_t)ecx;
        }
    }
    *out_eax = (uintptr_t)((struct o_10108990_v136 *)eax);
    *out_edx = edx;
    t1 = (NetCellFont_GetNextBlock(self, (uintptr_t)((struct o_10108990_v136 *)eax), &pnx_callee_eax), ((struct o_1001d800_v71 *)pnx_callee_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        goto L_10108b13;
    }
    edx = t3;
L_10108b32:;
    if (((uint16_t)edi) != ((struct o_10108b00_0 *)self)->f_a)
    {
        *out_ebx = ebx;
        {
            l_10.f_0 = arg1;
            (debug_hex_dump_with_address(-20, 0x0u, self, 0u, 0u, 0u, arg1, reg_ebp, (uint32_t)(*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, 0u, reg_ebp, (uint32_t)(*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
    }
    *out_ebx = in_ebx;
    return;
}

#undef NetCellFont_GetNextBlock
#undef debug_hex_dump_with_address
#undef l_10

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_do_GetNextBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) NetCellFont_do_GetNextBlock((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
