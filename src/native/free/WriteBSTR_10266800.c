/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "WriteBSTR_10266800.h"

uint32_t WriteBSTR(uint32_t *out_bstr, uint32_t olechar, uint32_t ecx, uint32_t edx, uint32_t *out_edx)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x1032930cu));

    /*
       10266800: mov eax, dword ptr [esp + 8]
       10266804: push eax
       10266805: call dword ptr [0x1032930c]
    */
    const uint32_t bstr = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(olechar));

    /*
       1026680b: mov ecx, dword ptr [esp + 4]
       1026680f: mov dword ptr [ecx], eax
    */
    *(uint32_t *)((char *)(out_bstr) + 0u) = (uint32_t)(bstr);
;

    /*
       10266811: neg eax
       10266813: sbb eax, eax
       10266815: and eax, 0x7ff8fff2
       1026681a: add eax, 0x8007000e

       neg sets CF iff the incoming eax is nonzero.
       sbb eax, eax therefore produces 0 when CF=0, or 0xFFFFFFFF when CF=1.
    */
    uint32_t eax = bstr;

    /* neg eax */
    const uint32_t neg_r = (uint32_t)(0u - eax);
    const uint32_t neg_cf = (eax != 0u) ? 1u : 0u;
    eax = neg_r;

    /* sbb eax, eax */
    const uint32_t sbb_r = (uint32_t)(eax - eax - neg_cf);
    eax = sbb_r;

    /* and eax, 0x7ff8fff2 */
    eax &= 0x7FF8FFF2u;

    /* add eax, 0x8007000e */
    eax += 0x8007000Eu;

    /*
       edx is not written after the call.  cow_stdcall has already left
       (*out_edx) exactly as the imported callee left it.
    */
    return eax;
    return eax;
}
