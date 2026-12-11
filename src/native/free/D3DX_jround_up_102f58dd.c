/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f58dd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jround_up_102f58dd.h"

uint32_t D3DX_jround_up(uint32_t arg0, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;
    uint32_t cf, of, af, zf, sf, pf, df;

    /*
     * We do not need the live register values here except edx, which must be
     * left with the idiv remainder.  The other locals are kept in the same
     * names as the lowered code so RT_DIVIDE and any flag macros see a complete
     * register/flag environment.
     */
    eax = in_eax;
    ecx = in_ecx;
    edx = in_edx;
    ebx = in_ebx;
    esp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0));
    ebp = in_ebp;
    esi = in_esi;
    edi = in_edi;

    cf = of = af = zf = sf = pf = df = 0u;

    /* mov eax, dword ptr [esp + 4] */
    eax = arg0;

    /*
     * Original:
     *   push esi
     *   mov esi, dword ptr [esp + 0xc]
     *   pop esi
     *
     * The push/pop restores esi to its entry value, so it is not observable.
     * We only need the value loaded into esi for the division.
     */
    esi = arg1;

    /* lea ecx, [eax + esi - 1] */
    ecx = (uint32_t)(eax + esi + 0xFFFFFFFFu);

    /* mov eax, ecx */
    eax = ecx;

    /* cdq */
    edx = (uint32_t)((int32_t)eax >> 31);

    /*
     * idiv esi
     *
     * Signed divide edx:eax by esi.  Because edx was just produced by cdq,
     * edx:eax is exactly the signed 64-bit value of (int32_t)eax.
     *
     * Preserve the x86 divide-error cases:
     *   divisor == 0
     *   quotient does not fit in signed 32 bits
     */
    {
        int64_t n = (int64_t)(((uint64_t)edx << 32) | (uint64_t)eax);
        int32_t d = (int32_t)esi;

        if (!d || (n == (-9223372036854775807LL - 1) && d == -1))
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (0), (uint32_t)(esp));
            *out_ebp = ebp;
            *out_esi = esi;
            *out_edi = edi;
            XI_TRAP(0x102F58EDu, "divide error (#DE)");
        }

        /*
         * Avoid signed C overflow for the only 64-bit case that can overflow
         * int64_t division before the later quotient range check.
         */
        if (n == (-9223372036854775807LL - 1) && d == -1)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (0), (uint32_t)(esp));
            *out_ebp = ebp;
            *out_esi = esi;
            *out_edi = edi;
            XI_TRAP(0x102F58EDu, "divide error (#DE)");
        }

        int64_t q = n / (int64_t)d;

        if (q > 2147483647LL || q < (-2147483647LL - 1LL))
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            *out_ebx = ebx;
            xi_st32(pnx_sp0 + (0), (uint32_t)(esp));
            *out_ebp = ebp;
            *out_esi = esi;
            *out_edi = edi;
            XI_TRAP(0x102F58EDu, "divide error (#DE)");
        }

        /* idiv leaves quotient in eax, remainder in edx. */
        eax = (uint32_t)(int32_t)q;
        edx = (uint32_t)(int32_t)(n % (int64_t)d);
    }

    /* mov eax, ecx */
    eax = ecx;

    /* pop esi is restored to the original esi, so in_esi remains unchanged. */

    /* sub eax, edx */
    {
        uint32_t a = eax;
        uint32_t b = edx;
        uint32_t r = (uint32_t)(a - b);

        cf = (uint32_t)a < (uint32_t)b;
        of = ((((a) ^ (b)) & ((a) ^ (r))) >> 31) & 1u;
        af = (((a) ^ (b) ^ (r)) >> 4) & 1u;
        zf = (uint32_t)r == 0;
        sf = ((r) >> 31) & 1u;
        pf = PARITY(r);

        eax = r;
    }

    /*
     * The judge compares eax and edx.  Return eax and leave edx exactly as
     * idiv left it.
     */
    *out_edx = edx;

    return eax;
    return eax;
}
