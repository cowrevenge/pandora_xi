/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsHistory_setString_101a1580.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"

uint32_t FsHistory_setString(unsigned char *self, uint32_t str, uint32_t param3, uint32_t eax, uint32_t ebp, uint32_t edx, uint32_t esi, uint32_t orig_ebp, uint32_t orig_ebx, uint32_t orig_edi, uint32_t orig_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t edx_tmp = 0u;
if (str == 0u)
    {
        *out_ebx = orig_ebx;
        *out_esi = orig_esi;
        *out_edi = orig_edi;
        *out_ebp = orig_ebp;
        return 1u;
    }

    /*
       repne scasb al, byte ptr es:[edi]
       with al = 0, ecx = 0xffffffff, edi = str.

       The byte is read, then ecx and edi are updated; when the NUL is found,
       edi has already advanced past it.
    */
    uint32_t ecx = 0xFFFFFFFFu;
    uint32_t edi = str;

    while (ecx != 0u)
    {
        uint32_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        ecx = ecx - 1u;
        edi = edi + 1u;
        if (b == 0u)
        {
            break;
        }
    }

    /* not ecx; dec ecx */
    const uint32_t len = ~ecx - 1u;

    /* mov eax, dword ptr [ebp + 0x618] */
    uint32_t idx = xi_ld32(self + (1560));

    /* cmp eax, 0x96 ; jg 0x101a15ff */
    if ((int32_t)param3 > 0x96)
    {
        /*
           lea ecx, [eax + eax*2]
           lea ecx, [ecx + ecx*4]
           lea ecx, [ecx + ecx*4]
           => ecx = idx * 75
        */
        uint32_t ecx_tmp = idx + idx * 2u;
        ecx_tmp = ecx_tmp + ecx_tmp * 4u;
        ecx_tmp = ecx_tmp + ecx_tmp * 4u;

        /* lea edx, [eax + ebp] */
    edx_tmp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(idx + (uint32_t)(uintptr_t)(self)));
        /* lea eax, [edx + ecx*2 + 4] */
        uint32_t dest = edx_tmp + ecx_tmp * 2u + 4u;

        /*
           Preserve the register state seen by the callee at the original call site.
           The callee is cdecl, but the original had these values in registers.
        */
        *out_eax = dest;
        *out_ecx = ecx_tmp;
        *out_edx = edx_tmp;
        *out_esi = str;
        *out_edi = edi;
        *out_ebp = (uint32_t)(uintptr_t)(self);

        /*
           push 0x96
           push eax
           push esi
           call 0x1018fdf0

           Last pushed is first argument: FUN_1018fdf0(esi, eax, 0x96).
        */
        FsHistory_do_GetCharLength(XI_CAST(unsigned char *, str), dest, 0x96u, 0x96u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax);

        /* Restore callee-saved registers to the values the original restores them to. */
        *out_ebx = orig_ebx;
        *out_esi = orig_esi;
        *out_edi = orig_edi;
        *out_ebp = orig_ebp;

        /* mov eax, dword ptr [ebp + 0x618] */
        idx = xi_ld32(self + (1560));

        /*
           lea ecx, [eax + eax*2]
           lea ecx, [ecx + ecx*4]
           lea ecx, [ecx + ecx*4]
           => ecx = idx * 75
        */
        ecx_tmp = idx + idx * 2u;
        ecx_tmp = ecx_tmp + ecx_tmp * 4u;
        ecx_tmp = ecx_tmp + ecx_tmp * 4u;

        /* lea edx, [eax + ebp] */
    edx_tmp = (uint32_t)(uintptr_t)(idx + (uint32_t)(uintptr_t)(self));
        /* mov byte ptr [edx + ecx*2 + 0x9a], 0 */
        xi_st8(XI_PTR(unsigned char *, edx_tmp + ecx_tmp * 2u + 0x9Au), (uint8_t)(0u));

        /* mov eax, dword ptr [ebp + 0x618] */
        idx = xi_ld32(self + (1560));

        /* mov dword ptr [ebp + eax*4 + 0x5ec], 0x97 */
        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + idx * 4u + 0x5ECu), (uint32_t)(0x97u));

        *out_ebx = orig_ebx;
        *out_esi = orig_esi;
        *out_edi = orig_edi;
        *out_ebp = orig_ebp;
        return 1u;
    }

    /*
       lea edi, [eax + eax*2]
       add eax, ebp
       lea edi, [edi + edi*4]
       lea edi, [edi + edi*4]
       lea edi, [eax + edi*2 + 4]

       => edi = self + idx * 0x97 + 4
    */
    uint32_t dest = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + idx * 0x97u + 4u));
    /*
       mov eax, ecx
       shr ecx, 2
       rep movsd dword ptr es:[edi], dword ptr [esi]
    */
    uint32_t src = str;
    uint32_t dst = dest;
    const uint32_t dword_count = len >> 2;

    for (uint32_t i = 0u; i < dword_count; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, dst) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, src) + (0))));
        src += 4u;
        dst += 4u;
    }

    /*
       mov ecx, eax
       and ecx, 3
       rep movsb byte ptr es:[edi], byte ptr [esi]
    */
    const uint32_t byte_count = len & 3u;

    for (uint32_t i = 0u; i < byte_count; ++i)
    {
        xi_st8(XI_PTR(unsigned char *, dst) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, src) + (0))));
        src += 1u;
        dst += 1u;
    }

    /* mov eax, dword ptr [ebp + 0x618] */
    idx = xi_ld32(self + (1560));

    /* edx was set to len before the branch; inc edx after the copy. */
    const uint32_t stored_len = len + 1u;

    /*
       lea ecx, [eax + eax*2]
       lea ecx, [ecx + ecx*4]
       lea ecx, [ecx + ecx*4]
       lea ecx, [eax + ecx*2]
       mov byte ptr [ecx + ebp + 4], 0

       => write NUL at self + idx * 0x97 + len + 4
    */
    uint32_t ecx_tmp = idx + idx * 2u;
    ecx_tmp = ecx_tmp + ecx_tmp * 4u;
    ecx_tmp = ecx_tmp + ecx_tmp * 4u;
    ecx_tmp = (idx + len) + ecx_tmp * 2u;
    xi_st8(XI_PTRP(unsigned char *, ecx_tmp + (uint32_t)(uintptr_t)(self) + 4u), (uint8_t)(0u));

    /* mov eax, dword ptr [ebp + 0x618] */
    idx = xi_ld32(self + (1560));

    /* mov dword ptr [ebp + eax*4 + 0x5ec], edx */
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + idx * 4u + 0x5ECu), (uint32_t)(stored_len));

    *out_ebx = orig_ebx;
    *out_esi = orig_esi;
    *out_edi = orig_edi;
    *out_ebp = orig_ebp;
    return 1u;
    return 0u;
}
