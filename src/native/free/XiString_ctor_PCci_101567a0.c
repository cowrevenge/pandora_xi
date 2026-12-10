/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101567a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_ctor_PCci_101567a0.h"
#include "fn_10312090_10312090.h"

uint32_t XiString_ctor_PCci(unsigned char *self, uint32_t count, uint32_t *sp0, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t limit = xi_ld32(self + (20));

    /* cmp esi, eax / ja : unsigned comparison */
    if (count <= limit)
    {
        /* Original: xor eax,eax; pop esi; ret 8.
           edx is untouched, esi is restored to its entry value. */
        return 0u;
    }

    const uint32_t source = xi_ld32(self + (16));

    /* Original reads dest only on this path: mov ecx, dword ptr [esp + 8] */
    const uint32_t dest = arg_0x4;

    /* Match register state at the call site. */
    *out_eax = source;
    *out_ecx = dest;
    *out_esi = count;

    /* Original:
         push esi   ; count
         push eax   ; source
         push ecx   ; dest
         call _strncpy
       cdecl: caller pops, arguments are (dest, source, count). */
    fn_10312090(dest, source, count, eax, edx, &pnx_callee_edx);

    /* Original after the call:
         add esp, 0xc
         mov eax, esi
         pop esi
         ret 8
       eax becomes count; esi is restored to its entry value;
       edx is whatever _strncpy left in it. */
    *out_esi = saved_esi;
    *out_eax = count;

    return count;
    return 0u;
}
