/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101303e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkEnd_do_gcEquipLookStart_101303e0.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uint32_t TkEnd_do_gcEquipLookStart(uint32_t ebp, uint32_t edx, uint32_t esi, uint32_t final_edx, uint32_t final_esi, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xc0u;
const uint32_t global_ptr = (XI_GLOBAL(uint32_t, 0x105781acu));

    if (global_ptr == 0u)
    {
        /* Original leaves eax and edx untouched on this path. */
        return in_eax;
    }
    const unsigned char *buf = pnx_sp0 - (192);
    for (uint32_t i = 0u; i < 0x30u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(buf) + i * 4u), (uint32_t)(0u));
    }

    uint32_t node = gcEquipLookStart(edx, (pnx_esp - 0x4u), &pnx_callee_eax);
    uint32_t count = 0u;

    for (;;)
    {
        if (node == 0u)
        {
            break;
        }

        uint32_t idx = xi_ld32(XI_PTR(unsigned char *, node) + (0));
        uint32_t edx = 0u;
        edx |= (uint32_t)xi_ld8(XI_PTR(unsigned char *, node) + (5));

        uint32_t al = (uint32_t)xi_ld8(XI_PTR(unsigned char *, node) + (4));

        uint32_t off = idx * 3u;
        off = off * 4u;

        /* [esp + ecx + 0x10] with esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-204)) and buf = (uint32_t)(pnx_sp0_src + (uint32_t)(-192))
         * => buf + 4 + ecx
         * [esp + ecx + 0x14] => buf + 8 + ecx
         */
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(buf) + 4u + off), (uint32_t)(edx));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(buf) + 8u + off), (uint8_t)((uint8_t)al));

        node = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax);

        ++count;
        if (count >= 0x10u)
        {
            break;
        }
    }

    /* lea ecx, [esp + 0x14] with esp = (uint32_t)(pnx_sp0_src + (uint32_t)(-204)) => buf + 8 */
    uint32_t ecx = (uint32_t)(uintptr_t)(buf) + 8u;

    /* lea eax, [ebp + 0xc] */
    uint32_t eax = global_ptr + 0xcu;

    uint32_t edi = 0x10u;


    for (;;)
    {
        /* mov esi, dword ptr [ecx - 4] */
        uint32_t esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));

        /* mov edx, dword ptr [eax - 4] */
        uint32_t edx = xi_ld32(XI_PTR(unsigned char *, eax) + (-4));

        if (edx == esi)
        {
            /* mov dl, byte ptr [eax] */
            uint32_t dl = (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (0));

            /* cmp dl, byte ptr [ecx] */
            if (dl == (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0)))
            {
                goto next_entry;
            }
        }

        /* mov dl, byte ptr [ecx] */
        uint32_t dl = (uint32_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (0));

        if (dl == 0u)
        {
            /* lea esi, [eax - 8] */
            uint32_t esi_clear = eax - 8u;

            /* xor edx, edx */
            edx = 0u;

            xi_st32(XI_PTR(unsigned char *, esi_clear) + (0), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi_clear) + (4), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, esi_clear) + (8), (uint32_t)(0u));
        }
        else
        {
            /* mov byte ptr [eax], dl */
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)dl));

            /* mov dl, byte ptr [eax - 8] */
            dl = (uint32_t)xi_ld8(XI_PTR(unsigned char *, eax) + (-8));

            /* or dl, 1 */
            dl |= 1u;

            /* mov dword ptr [eax - 4], esi */
            xi_st32(XI_PTR(unsigned char *, eax) + (-4), (uint32_t)(esi));

            /* mov word ptr [eax + 2], 0 */
            xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));

            /* mov byte ptr [eax + 1], 0 */
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));

            /* mov byte ptr [eax - 8], dl */
            xi_st8(XI_PTR(unsigned char *, eax) + (-8), (uint8_t)((uint8_t)dl));
        }

    next_entry:
        ecx += 0xcu;
        eax += 0xcu;

        final_esi = esi;
        final_edx = edx;

        --edi;
        if (edi != 0u)
        {
            continue;
        }

        break;
    }

    /* At the original ret:
     *   eax = ebp + 0xc + 16*0xc = global_ptr + 0xcc
     *   edx is whatever the last compare-loop iteration left in edx.
     */
    *out_edx = final_edx;
    (void)final_esi; /* esi is restored by the original pop sequence; not needed here. */

    return global_ptr + 0xccu;
    return eax;
}
